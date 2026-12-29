// SMART LAMP - Tepuk Tangan untuk Nyalakan/Mematikan Lampu
// by ChatGPT

#define SOUND_SENSOR_PIN 2   // Pin sensor suara
#define RELAY_PIN 8          // Pin relay
bool lampState = false;      // Status awal lampu: mati
unsigned long lastSoundTime = 0;
const unsigned long debounceDelay = 500; // Delay agar tidak dobel trigger (ms)

void setup() {
  pinMode(SOUND_SENSOR_PIN, INPUT);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW); // Pastikan relay mati di awal
  Serial.begin(9600);
  Serial.println("Smart Lamp siap! Tepuk tangan untuk menyalakan/mematikan lampu.");
}

void loop() {
  int soundValue = digitalRead(SOUND_SENSOR_PIN);

  if (soundValue == HIGH && (millis() - lastSoundTime > debounceDelay)) {
    lampState = !lampState; // Ganti status lampu
    digitalWrite(RELAY_PIN, lampState ? HIGH : LOW);

    Serial.print("Suara terdeteksi! Lampu ");
    Serial.println(lampState ? "MENYALA" : "PADAM");

    lastSoundTime = millis(); // Catat waktu terakhir suara
  }
}
