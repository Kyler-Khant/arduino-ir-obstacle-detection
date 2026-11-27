const int SENSOR_PIN = 2;
const int RED_PIN = 7;
const int GREEN_PIN = 5;

void setup() {
  pinMode(SENSOR_PIN, INPUT);
  pinMode(RED_PIN, OUTPUT);
  pinMode(GREEN_PIN, OUTPUT);
}

void loop() {
  int sensorValue = digitalRead(SENSOR_PIN);

  if (sensorValue == LOW) {
    digitalWrite(RED_PIN, HIGH);
    digitalWrite(GREEN_PIN, LOW);
  } else {
    digitalWrite(RED_PIN, LOW);
    digitalWrite(GREEN_PIN, HIGH);
  }
}