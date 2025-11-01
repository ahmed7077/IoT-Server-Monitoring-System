#include <DHT.h>
#include <ESP8266WiFi.h>

// Define sensors
#define DHTPIN D4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);
#define GAS_SENSOR A0

// WiFi credentials
const char* ssid = "YourWiFiName";
const char* password = "YourWiFiPassword";

// ThingSpeak API details
const char* server = "api.thingspeak.com";
String apiKey = "YOUR_API_KEY";

// Create WiFi client
WiFiClient client;

void setup() {
  Serial.begin(115200);
  dht.begin();
  delay(1000);
  
  Serial.println("Connecting to WiFi...");
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConnected to WiFi");
}

void loop() {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  int gasValue = analogRead(GAS_SENSOR);

  // Simulated readings for server parameters
  int serverLoad = random(20, 90);     // %
  int fanSpeed = random(800, 1500);    // RPM

  // Print readings to serial
  Serial.println("----- Server Room Conditions -----");
  Serial.print("Temperature: "); Serial.print(temperature); Serial.println(" °C");
  Serial.print("Humidity: "); Serial.print(humidity); Serial.println(" %");
  Serial.print("Air Quality: "); Serial.println(gasValue);
  Serial.print("Server Load: "); Serial.print(serverLoad); Serial.println(" %");
  Serial.print("Fan Speed: "); Serial.print(fanSpeed); Serial.println(" RPM");

  // Send data to ThingSpeak
  if (client.connect(server, 80)) {
    String postStr = apiKey;
    postStr += "&field1=" + String(temperature);
    postStr += "&field2=" + String(humidity);
    postStr += "&field3=" + String(gasValue);
    postStr += "&field4=" + String(serverLoad);
    postStr += "&field5=" + String(fanSpeed);
    postStr += "\r\n\r\n";

    client.print("POST /update HTTP/1.1\n");
    client.print("Host: api.thingspeak.com\n");
    client.print("Connection: close\n");
    client.print("X-THINGSPEAKAPIKEY: " + apiKey + "\n");
    client.print("Content-Type: application/x-www-form-urlencoded\n");
    client.print("Content-Length: ");
    client.print(postStr.length());
    client.print("\n\n");
    client.print(postStr);
    
    Serial.println("Data sent to ThingSpeak!");
  }
  
  client.stop();
  delay(20000); // ThingSpeak update interval (min 15 sec)
}
