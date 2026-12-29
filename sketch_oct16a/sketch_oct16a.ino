#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define MQ2_PIN A0
#define FLAME_PIN 3
#define BUZZER_PIN 9
#define LED_PIN 13

#define MQ2_THRESHOLD 450  // ambang batas asap (bisa diatur manual)

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  pinMode(MQ2_PIN, INPUT);
  pinMode(FLAME_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  
  lcd.init();
  lcd.backlight();

  lcd.setCursor(2, 0);
  lcd.print("FIRE & SMOKE");
  lcd.setCursor(3, 1);
  lcd.print("DETECTOR");
  delay(2000);
  lcd.clear();

  noTone(BUZZER_PIN); // pastikan buzzer mati dulu
}

void loop() {
  int gasValue = analogRead(MQ2_PIN);
  int flameValue = digitalRead(FLAME_PIN);

  bool smokeDetected = gasValue > MQ2_THRESHOLD;
  bool flameDetected = (flameValue == LOW); // sebagian sensor api aktif LOW

  Serial.print("MQ2: ");
  Serial.print(gasValue);
  Serial.print(" | Flame: ");
  Serial.println(flameValue);

  lcd.setCursor(0, 0);
  lcd.print("MQ2:");
  lcd.print(gasValue);
  lcd.print("    ");

  if (smokeDetected || flameDetected) {
    digitalWrite(LED_PIN, HIGH);
    tone(BUZZER_PIN, 2000);
    
    lcd.setCursor(0, 1);
    if (smokeDetected && flameDetected)
      lcd.print("Smoke + Flame! ");
    else if (smokeDetected)
      lcd.print("Smoke Detected ");
    else if (flameDetected)
      lcd.print("Flame Detected ");
  } else {
    digitalWrite(LED_PIN, LOW);
    noTone(BUZZER_PIN);
    lcd.setCursor(0, 1);
    lcd.print("Status: Safe   ");
  }

  delay(300);
}
 mjy
