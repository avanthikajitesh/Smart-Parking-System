// Sensor pins
int A1_front = 2;
int A1_rear  = 3;
int A2_sensor = 4;
int B1_sensor = 5;

// Output pins
int LED_A1 = 7;
int LED_A2 = 8;
int LED_B1 = 9;
int buzzer = 10;

void setup() {
  pinMode(A1_front, INPUT);
  pinMode(A1_rear, INPUT);
  pinMode(A2_sensor, INPUT);
  pinMode(B1_sensor, INPUT);

  pinMode(LED_A1, OUTPUT);
  pinMode(LED_A2, OUTPUT);
  pinMode(LED_B1, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int f = digitalRead(A1_front);
  int r = digitalRead(A1_rear);
  int a2 = digitalRead(A2_sensor);
  int b1 = digitalRead(B1_sensor);

  // ---- SLOT A1 ----
  if (f == HIGH && r == HIGH) {
    digitalWrite(LED_A1, HIGH);  // empty
    digitalWrite(buzzer, LOW);
  }
  else if (f == LOW && r == LOW) {
    digitalWrite(LED_A1, LOW);   // occupied properly
    digitalWrite(buzzer, LOW);
  }
  else {
    digitalWrite(LED_A1, LOW);   // improper parking
    digitalWrite(buzzer, HIGH);
  }

  // ---- SLOT A2 ----
  if (a2 == HIGH) {
    digitalWrite(LED_A2, HIGH); // empty
  } else {
    digitalWrite(LED_A2, LOW);  // occupied
  }

  // ---- SLOT B1 ----
  if (b1 == HIGH) {
    digitalWrite(LED_B1, HIGH);
  } else {
    digitalWrite(LED_B1, LOW);
  }

  delay(200);
}