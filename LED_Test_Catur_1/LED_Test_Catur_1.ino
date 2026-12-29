//led blinking
// pin di arduino 9 dan 10, sama kabel ground
// pin di LED nya yang negatif dikasih ke ohm 220

int LEDMerah = 10;
int LEDKuning = 9;
int LEDHijau = 8;

void setup() {

  pinMode(LEDMerah,OUTPUT);
  pinMode(LEDKuning, OUTPUT);
  pinMode(LEDHijau, OUTPUT);
  
}

void loop() {
  digitalWrite(LEDMerah, HIGH);
  digitalWrite(LEDKuning, LOW);
  digitalWrite(LEDHijau, LOW);
  delay(1000);

  digitalWrite(LEDMerah, HIGH);
  digitalWrite(LEDKuning, HIGH);
  digitalWrite(LEDHijau, LOW);
  delay(1000);

  digitalWrite(LEDMerah, LOW);
  digitalWrite(LEDKuning, HIGH);
  digitalWrite(LEDHijau, LOW);
  delay(1000);

  digitalWrite(LEDMerah, LOW);
  digitalWrite(LEDKuning, HIGH);
  digitalWrite(LEDHijau, HIGH);
  delay(1000);

  digitalWrite(LEDMerah, LOW);
  digitalWrite(LEDKuning, LOW);
  digitalWrite(LEDHijau, HIGH);
  delay(1000);

  digitalWrite(LEDMerah, HIGH);
  digitalWrite(LEDKuning, LOW);
  digitalWrite(LEDHijau, HIGH);
  delay(1000);


  
}
