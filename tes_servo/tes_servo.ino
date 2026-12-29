#include <Servo.h>

Servo jemuran;

void setup() {
  jemuran.attach(9); // Sesuaikan dengan pin yang lu pakai
  Serial.begin(9600);
  Serial.println("Tes Servo Dimulai...");
}

void loop() {
  // Muter dari 0 ke 180 derajat
  for (int posisi = 0; posisi <= 180; posisi += 10) {
    jemuran.write(posisi);
    Serial.print("Posisi Servo: ");
    Serial.println(posisi);
    delay(500); // delay 0.5 detik tiap gerakan

  }

  delay(1000); // jeda di posisi 180

  // Balik lagi dari 180 ke 0
  for (int posisi = 180; posisi >= 0; posisi -= 10) {
    jemuran.write(posisi);
    Serial.print("Posisi Servo: ");
    Serial.println(posisi);
    delay(500); // delay 0.5 detik tiap gerakan

  }

  delay(2000); // jeda sebelum ngulang lagi
}
