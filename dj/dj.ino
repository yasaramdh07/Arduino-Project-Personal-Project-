#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Alamat I2C tergantung modul, biasanya 0x27 atau 0x3F
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();      // Inisialisasi LCD
  lcd.backlight(); // Nyalain backlight
}

void loop() {
  // Lirik bagian 1
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Temanku semua");
  lcd.setCursor(0, 1);
  lcd.print("pada jahat tante");
  delay(4000);

  // Lirik bagian 2  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Aku lagi susah");
  lcd.setCursor(0, 1);
  lcd.print("mereka gak ada");
  delay(4000);

  // Lirik bagian 3
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Coba kalau lagi");
  lcd.setCursor(0, 1);
  lcd.print("jaya, aku dipuja");
  delay(6000);

  // Lirik bagian 4
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Sudah terbiasa");
  lcd.setCursor(0, 1);
  lcd.print("terjadi tante");
  delay(4000);

  // Lirik bagian 5
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Teman datang");
  lcd.setCursor(0, 1);
  lcd.print("kalo butuh aja");
  delay(4000);

  // Lirik bagian 6
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Coba kalo susah");
  lcd.setCursor(0, 1);
  lcd.print("mereka ngilang");
  delay(5000);

  // Ulang dari awal
}
