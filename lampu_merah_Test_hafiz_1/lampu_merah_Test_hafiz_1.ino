

/*
 Test Push button
 posisi button :  1 kaki nilai positif, untuk kaki negatif disambung ke ground dengan resistor 1K, kemudian di belakangnya nyambung ke pin 2..
 posisi LED ada di pin 8,9,10  seperti biasa posisi positif sebelum ke LED, di pasang 220 ohm resistor
 posisi buzzer ada di pin 7, jika diberikan resistor 220 ohm antara positif dan kaki positif dari buzzer, maka suaranya kecil, klo dibuka resistornya akan besar suaranya
 */

// constants won't change. They're used here to set pin numbers:

#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display
int buttonPin = 2;     // the number of the pushbutton pin
int ledGreenPin =  8;      // the number of the LED pin
int ledYellowPin =  9;      // the number of the LED pin
int ledRedPin =  10;      // the number of the LED pin
int buzzerPin =  7;      // the number of the Buzzer pin
int CurrentStatus;

// variables will change:
int buttonState = 0;         // variable for reading the pushbutton status

void setup() {
  //Serial.begin(9600);
  // initialize the LED pin as an output:

  lcd.init();
  lcd.backlight();
  pinMode(ledGreenPin, OUTPUT);
  pinMode(ledYellowPin, OUTPUT);
  pinMode(ledRedPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  // initialize the pushbutton pin as an input:
  pinMode(buttonPin, INPUT);
  Serial.println("STARTED");
  
  lcd.setCursor(1,0);
  lcd.print("Lampu Merah");
  lcd.setCursor(1,1);
  lcd.print("Lcd Project");
}

void loop() {

      digitalWrite(ledRedPin, HIGH);
      digitalWrite(ledYellowPin, LOW);
      digitalWrite(ledGreenPin, LOW);
      lcd.init();                         //Init LCD
      lcd.backlight();                    //Init backlight
      lcd.setCursor(1,0);
      lcd.print("Lampu Merah");
      lcd.setCursor(1,1);
      lcd.print("Stop!!!!");
      delay(5000);

      digitalWrite(ledRedPin, LOW);
      digitalWrite(ledYellowPin, HIGH);
      digitalWrite(ledGreenPin, LOW);
      lcd.init();                         //Init LCD
      lcd.backlight();                    //Init backlight
      lcd.setCursor(1,0);
      lcd.print("Lampu Kuning");
      lcd.setCursor(1,1);
      lcd.print("Hati Hati");
      delay(3000);

      
      digitalWrite(ledRedPin, LOW);
      digitalWrite(ledYellowPin, LOW);
      digitalWrite(ledGreenPin, HIGH);
      lcd.init();                         //Init LCD
      lcd.backlight();                    //Init backlight
      lcd.setCursor(1,0);
      lcd.print("Lampu Hijau");
      lcd.setCursor(1,1);
      lcd.print("Jalaan wooi!!");
      delay(7000);

      
      digitalWrite(ledRedPin, LOW);
      digitalWrite(ledYellowPin, HIGH);
      digitalWrite(ledGreenPin, LOW);
      lcd.init();                         //Init LCD
      lcd.backlight();                    //Init backlight
      lcd.setCursor(1,0);
      lcd.print("Lampu Kuning");
      lcd.setCursor(1,1);
      lcd.print("Hati Hati");
      delay(1000);

}
