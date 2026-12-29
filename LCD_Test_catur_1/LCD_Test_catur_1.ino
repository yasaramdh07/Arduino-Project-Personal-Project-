//RANGKAIAN kaBEL
// Pin Arduino     VIN     GND    A4   A5
// Pin LCD         VCC     GND    SDA  SCL

#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display

void setup()
{
  lcd.init();                      // initialize the lcd 
  lcd.init();
  // Print a message to the LCD.
  lcd.backlight();
  lcd.setCursor(1,0);
  lcd.print("Demo");
  lcd.setCursor(1,1);
  lcd.print("Papa Catur");
}


void loop()
{
  lcd.init();                         //Init LCD
  lcd.backlight();                    //Init backlight
  lcd.setCursor(0,0);
  lcd.print("Hi Hafiz..!!");
  lcd.setCursor(0,1);
  lcd.print("Sudah Solat Blm?");
  delay(2000);

  lcd.init();                         //Init LCD
  lcd.backlight();                    //Init backlight
  lcd.setCursor(0,0);
  lcd.print("Hi Zahra..!!");
  lcd.setCursor(0,1);
  lcd.print("jangan lp minum!");
  delay(2000);
 }
