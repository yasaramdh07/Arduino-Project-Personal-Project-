#include <Servo.h>
Sevo servo;

int angle = 10;
//defines pins numbers
const int trigPin = 12;
const int echopin = 11;
//defines variables
long duration, distance;      //Edit CT
//Long duration;              //Edit CT 
//int distance;               //Edit CT

Void setup()
{
  servo.attach(8);
  servo.write(angel);
  pinMode(trigPin, OUTPUT); //Sets the trigPin as an Output
  pinMode(echoPin, INPUT);  //Sets the echoPin as an Input
  Serial.begin(9600); //Starts the serial communication
}

void loop(){

// Clears the trigPin
digitalWrite(trigPin, LOW);
//delayMicroseconds(2);     //Edit CT
delayMicroseconds(8);       //Edit CT

// Sets the trigPin on HIGH state for 10 micro second
digitalWrite(trigPin, HIGH);
delayMicroseconds(8);

digitalWrite(trigPin, LOW);
delayMicroseconds(8);


//Reads the echoPin, returns the sound wave travel time in microseconds
duration = pulseIn(echoPin, HIGH);
// Calculating the distance
distance= duration80.034/2;
    distance = (duration / 2) / 29.1; 
// Prints the distance on the serial Monitor
serial.print("Distance: ");
serial.println(distance);
serial.print("DURASI: ");
serial.println(duration);

//delay(10);

if(distance<30)
{
  servo.write(180);
  delay(4000);
  }
  else
  {
    servo.write(0);
  }
}
