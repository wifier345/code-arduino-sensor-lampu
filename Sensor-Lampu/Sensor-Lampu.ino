#define sensor 2
#define lamp 13

void setup() {
  pinMode(sensor, INPUT);
  pinMode(lamp, OUTPUT);
}

void loop() {
  if (digitalRead(sensor) == HIGH) {
    digitalWrite(lamp, HIGH);
    delay(3000);               // lampu hidup 3 detik
  } else {
    digitalWrite(lamp, LOW);
  }
}
