#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

// Atur alamat I2C ke 0x27 untuk LCD 16x2
// Jika teks tidak muncul, ganti 0x27 menjadi 0x3F
LiquidCrystal_I2C lcd(0x27, 16, 2);  

void setup() {
  // Inisialisasi LCD
  lcd.init();                      
  
  // Menyalakan lampu latar (backlight)
  lcd.backlight();                 
  
  // Baris ke-1: Set kursor di kolom 0, baris 0
  lcd.setCursor(0, 0);             
  lcd.print("Tes LCD I2C... ");
  
  // Baris ke-2: Set kursor di kolom 0, baris 1
  lcd.setCursor(0, 1);             
  lcd.print("Berhasil Konek!");
}

void loop() {
  // Kosong karena hanya untuk menampilkan teks statis di setup
}
