#include <ESP8266WiFi.h>

// Ganti dengan kredensial WiFi Anda
const char* ssid = "NAMA_WIFI";      // Nama WiFi
const char* password = "PASSWORD";   // Password WiFi

void setup() {
  // Inisialisasi Serial Monitor
  Serial.begin(115200);
  delay(10);
  
  // Connect to WiFi network
  Serial.println();
  Serial.println();
  Serial.print("Connecting to ");
  Serial.println(ssid);
  
  WiFi.begin(ssid, password);
  
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  
  Serial.println("");
  Serial.println("WiFi connected");
  
  // Print the IP address
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
  // Tidak ada yang perlu dilakukan di loop untuk proyek ini
}
