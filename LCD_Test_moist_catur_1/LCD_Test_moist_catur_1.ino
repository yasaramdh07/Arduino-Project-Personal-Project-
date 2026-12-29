//rANGKAIAN kaBEL
// Pin Arduino     VIN     GND    A4   A5
// Pin LCD         VCC     GND    SDA  SCL



#include <Wire.h> 
#include <LiquidCrystal_I2C.h>
#define soil1Pin A0

const int AirValue = 460;//tanah basah 0%  
const int WaterValue = 190;  //tanah basah 100%
int soilMoistureValue = 0;
int soilmoist = 0;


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
  lcd.print("Abang Ilyas");
  delay(500);
}

void bacaSensor(){  
  lcd.setCursor(1,0);
  lcd.print("Cek kelembapan");
  soilMoistureValue = analogRead(soil1Pin);  //put Sensor insert into soil
  soilmoist= map(soilMoistureValue, AirValue, WaterValue, 0, 100);
  if (soilmoist<0)soilmoist=0;
  else if (soilmoist>100)soilmoist=100;
  lcd.setCursor(0, 1);
  lcd.print("A0:");
  lcd.print(soilMoistureValue); 
  lcd.print("  S:");
  lcd.print(soilmoist); 
  lcd.print("% ");
}



void loop(){
  bacaSensor();
  delay(500);
  lcd.init();
  // Print a message to the LCD.
  lcd.backlight();

}
//void loop()
//{
//  lcd.init();                         //Init LCD
//  lcd.backlight();                    //Init backlight
//  lcd.setCursor(0,0);
//  lcd.print("Hi Hafiz..!!");
//  lcd.setCursor(0,1);
//  lcd.print("Sudah Solat Blm?");
//  delay(2000);

//  lcd.init();                         //Init LCD
//  lcd.backlight();                    //Init backlight
//  lcd.setCursor(0,0);
//  lcd.print("Hi Zahra..!!");
//  lcd.setCursor(0,1);
//  lcd.print("jangan lp minum!");
//  delay(2000);
// }
