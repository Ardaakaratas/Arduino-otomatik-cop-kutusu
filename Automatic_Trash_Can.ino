#include <Servo.h>

const int trigPin = 9;   // HC-SR04 Trig pini
const int echoPin = 10;  // HC-SR04 Echo pini
const int servoPin = 6;  // SG90 Servo sinyal pini (PWM)

Servo kapakServo;

const int mesafeEsigi = 20;     // Kapak açılma mesafesi (cm)
const int acikAci = 90;         // Açık konum açısı
const int kapaliAci = 0;        // Kapalı konum açısı
const int beklemeSuresi = 3000; // Açık kalma süresi (ms)

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  kapakServo.attach(servoPin);
  kapakServo.write(kapaliAci);
  Serial.begin(9600);
}

long mesafeOlcCm() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long sure = pulseIn(echoPin, HIGH);
  return sure * 0.034 / 2;
}

void loop() {
  long mesafe = mesafeOlcCm();

  if (mesafe > 0 && mesafe <= mesafeEsigi) {
    kapakServo.write(acikAci);
    delay(beklemeSuresi);
    kapakServo.write(kapaliAci);
    delay(1000);
  }

  delay(100);
}
