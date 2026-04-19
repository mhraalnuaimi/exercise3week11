int sensorPin = A0;        //this sets sensorPin to A0, which reads the analog sensor
int ledPin = 7;            //this sets ledPin to pin 7, which will turn on when the ball bounces

void setup() {
  pinMode(sensorPin, INPUT);      //this tells the Arduino that A0 is an input
  pinMode(ledPin, OUTPUT);        //this tells the Arduino that pin 7 is an output
  Serial.begin(9600);             //this starts serial communication with p5
}

void loop() {
  int sensorValue = analogRead(sensorPin);   //this reads the analog sensor value (0–1023)
  Serial.println(sensorValue);               //this sends the value to p5 so it can control the wind

  if (Serial.available() > 0) {              //this checks if p5 sent something back
    char incoming = Serial.read();           //this reads the incoming character

    if (incoming == '1') {                   //if p5 sends '1'
      digitalWrite(ledPin, HIGH);            //turn the LED on
    }

    if (incoming == '0') {                   //if p5 sends '0'
      digitalWrite(ledPin, LOW);             //turn the LED off
    }
  }

  delay(10);                                 //small delay to keep things stable
}
