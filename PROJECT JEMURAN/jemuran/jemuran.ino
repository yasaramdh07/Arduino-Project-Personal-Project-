#include <Servo.h>

Servo jemuran;
const int pinSensorHujan = A0;  // sensor hujan di A0
int nilaiSensor = 0;

void setup() {
  Serial.begin(9600);
  jemuran.attach(9);  // pin sinyal servo di D9
  jemuran.write(90);  // posisi awal: jemuran keluar
  delay(1000);
}

void loop() {
  nilaiSensor = analogRead(pinSensorHujan);
  Serial.print("Nilai Sensor: ");
  Serial.println(nilaiSensor);

  if (nilaiSensor < 800) {
    // Terdeteksi hujan
    jemuran.write(0);  // jemuran masuk
    Serial.println("Cuaca hujan - jemuran ditarik masuk!");
  } else {
    // Cuaca cerah
    jemuran.write(90); // jemuran keluar
    Serial.println("Cuaca cerah - jemuran dikeluarkan.");
  }

  delay(1000); // delay 1 detik biar ga terlalu cepat baca sensor
}
