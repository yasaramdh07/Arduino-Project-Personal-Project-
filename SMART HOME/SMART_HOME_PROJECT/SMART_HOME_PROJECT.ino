#include <Servo.h>

// === Servo ===
Servo servoJemuran;
Servo servoGarasi;

// === Sensor Hujan (Raindrop) ===
const int pinSensorHujan = A0;
int nilaiSensorHujan = 0;
const int batasHujan = 800; // bisa disesuaikan

// === Sensor Jarak (HC-SR04) ===
const int trigPin = 2;
const int echoPin = 3;
long durasi;
int jarak;

// === Setup Awal ===
void setup() {
  Serial.begin(9600);

  // Servo setup
  servoJemuran.attach(9);   // pin servo jemuran
  servoGarasi.attach(10);   // pin servo garasi

  // Inisialisasi awal
  servoJemuran.write(90);   // posisi jemuran keluar
  servoGarasi.write(0);     // posisi garasi tertutup

  // Pin ultrasonic
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Serial.println("=== Smart Home System Aktif ===");
}

// === Fungsi Baca Sensor Jarak ===
int bacaJarak() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  durasi = pulseIn(echoPin, HIGH);
  int jarakCm = durasi * 0.034 / 2;
  return jarakCm;
}

// === Loop Utama ===
void loop() {
  // === SENSOR HUJAN ===
  nilaiSensorHujan = analogRead(pinSensorHujan);
  Serial.print("Nilai Sensor Hujan: ");
  Serial.println(nilaiSensorHujan);

  if (nilaiSensorHujan < batasHujan) {
    servoJemuran.write(0); // jemuran masuk
    Serial.println("☔ Hujan - Jemuran Masuk!");
  } else {
    servoJemuran.write(90); // jemuran keluar
    Serial.println("🌞 Cerah - Jemuran Keluar!");
  }

  // === SENSOR JARAK GARASI ===
  jarak = bacaJarak();
  Serial.print("Jarak: ");
  Serial.print(jarak);
  Serial.println(" cm");

  if (jarak < 15) { // Mobil mendekat
    servoGarasi.write(90); // buka garasi
    Serial.println("🚗 Mobil terdeteksi - Garasi dibuka!");
  } else {
    servoGarasi.write(0); // tutup garasi
    Serial.println("🚪 Garasi tertutup.");
  }

  Serial.println("---------------------------");
  delay(5000);
}
