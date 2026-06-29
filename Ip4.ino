#include <DHT.h>

#define DHTPIN 4
#define DHTTYPE DHT22
#define MQ135_PIN 34

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
}

void loop() {
  float temp = dht.readTemperature();
  float hum  = dht.readHumidity();
  int   air  = analogRead(MQ135_PIN);

  // Send as JSON over USB Serial
  Serial.print("{\"temp\":");
  Serial.print(temp);
  Serial.print(",\"humidity\":");
  Serial.print(hum);
  Serial.print(",\"air\":");
  Serial.print(air);
  Serial.println("}");

  delay(2000);
}
