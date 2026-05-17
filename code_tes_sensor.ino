#include "DHT.h"

// ================= PIN CONFIG =================
#define MQ2_PIN    32
#define MQ7_PIN    34
#define MQ135_PIN  35
#define DHTPIN     15
#define DHTTYPE    DHT22

// ================= OBJECT =================
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("=== Testing Sensor Gas & DHT22 ===");

  // Inisialisasi DHT22
  dht.begin();
}

void loop() {
  // ================= READ SENSOR GAS =================
  int mq2Value   = analogRead(MQ2_PIN);
  int mq7Value   = analogRead(MQ7_PIN);
  int mq135Value = analogRead(MQ135_PIN);

  // ================= READ DHT =================
  float suhu = dht.readTemperature();
  float kelembapan = dht.readHumidity();

  // ================= OUTPUT =================
  Serial.println("====================================");
  
  Serial.print("MQ-2 (LPG)        : ");
  Serial.println(mq2Value);

  Serial.print("MQ-7 (CO)         : ");
  Serial.println(mq7Value);

  Serial.print("MQ-135 (Air Qual) : ");
  Serial.println(mq135Value);

  if (isnan(suhu) || isnan(kelembapan)) {
    Serial.println("DHT22 ERROR!");
  } else {
    Serial.print("Suhu (C)          : ");
    Serial.println(suhu);

    Serial.print("Kelembapan (%)    : ");
    Serial.println(kelembapan);
  }

  Serial.println("====================================\n");

  delay(2000); // delay 2 detik
}