int kirmizi = 8;
int sari = 9;
int yesil= 10;

void setup() {
  pinMode(kirmizi, OUTPUT);
  pinMode(sari, OUTPUT);
  pinMode(yesil, OUTPUT);

}

void loop() {
  digitalWrite(kirmizi, HIGH);
  digitalWrite(sari, LOW);
  digitalWrite(yesil,LOW);
  delay(10000);

  digitalWrite(sari,HIGH);
  delay(1000);

  digitalWrite(yesil, HIGH);
  digitalWrite(sari, LOW);
  digitalWrite(kirmizi, LOW);
  delay(5000);

  digitalWrite(sari,HIGH);
  digitalWrite(yesil,LOW);
  delay(1000);

}