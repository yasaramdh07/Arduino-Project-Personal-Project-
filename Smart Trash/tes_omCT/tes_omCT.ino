#include <Servo.h>
Servo servo;


int angle = 10;
int trig = 11;           // membuat varibel trig yang di set ke-pin 3
int echo = 12;           // membuat variabel echo yang di set ke-pin 2
long durasi, jarak;      // membuat variabel durasi dan jarak

void setup() {
  servo.attach(8);
  servo.write(angle);
  pinMode(trig, OUTPUT);    // set pin trig menjadi OUTPUT
  pinMode(echo, INPUT);     // set pin echo menjadi INPUT
  Serial.begin(9600);       // digunakan untuk komunikasi Serial dengan komputer
}

void loop() {

  // program dibawah ini agar trigger memancarakan suara ultrasonic
  digitalWrite(trig, LOW);
  delayMicroseconds(8);
  digitalWrite(trig, HIGH);
  delayMicroseconds(8);
  digitalWrite(trig, LOW);
  delayMicroseconds(8);

  durasi = pulseIn(echo, HIGH); // menerima suara ultrasonic
  jarak = (durasi / 2) / 29.1;  // mengubah durasi menjadi jarak (cm)

  Serial.print("Durasi: ");
  Serial.println(durasi);        // menampilkan jarak pada Serial Monitor
  Serial.print("Jarak: ");
  Serial.print(jarak);        // menampilkan jarak pada Serial Monitor
  Serial.println(" cm");        // menampilkan jarak pada Serial Monitor

  if (jarak > 0)
  {
    if(jarak<10)
    {
      servo.write(90);
      delay(3000);
    }
      else
      {
        servo.write(0);
      }
  }
}
