int pirPin = 2;
int ledPin = 8;
int buzzerPin = 9;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.begin(9600);
  Serial.println("Smart Security System Started");
}

void loop() {
  int motion = digitalRead(pirPin);

  if (motion == HIGH) {
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 1000);

    Serial.println("Motion Detected!");
    delay(1000);
  }
  else {
    digitalWrite(ledPin, LOW);
    noTone(buzzerPin);

    Serial.println("Area Secure");
    delay(1000);
  }
}