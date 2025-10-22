//Dian Mutiara Sakinah_24040023_3C
#define pinButton1 2
#define pinButton2 3
#define pinLed1 11
#define pinLed2 6
#define pinLed3 9
#define pinLed4 10
#define pinPotensio A2

void setup() {
  Serial.begin(9600);
  pinMode(pinButton1, INPUT_PULLUP);
  pinMode(pinButton2, INPUT_PULLUP);
  pinMode(pinLed1, OUTPUT);
  pinMode(pinLed2, OUTPUT);
  pinMode(pinLed3, OUTPUT);
  pinMode(pinLed4, OUTPUT);

  // put your setup code here, to run once:

}

void loop() {
  int potensio = analogRead(pinPotensio);
  if(digitalRead(pinButton1)==LOW){
    digitalWrite(pinLed2, HIGH);
    Serial.println("LED ON");
  }else{
    digitalWrite(pinLed2, LOW);
    Serial.println("LED OFF");
  }
  
  if(digitalRead(pinButton2)==HIGH){
    digitalWrite(pinLed3, HIGH);
    Serial.println("LED ON");
  }else{
    digitalWrite(pinLed3, LOW);
    Serial.println("LED OFF");
  }
  delay(200);

  analogWrite(pinLed1, (potensio / 4));
  analogWrite(pinLed4, (potensio / 4));
  Serial.println(potensio);

  // put your main code here, to run repeatedly:

}
