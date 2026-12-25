#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define TRIG_PIN 9
#define ECHO_PIN 10
// #define BUZZER_PIN 8  // Uncomment if using the D8 buzzer alert

LiquidCrystal_I2C lcd(0x27, 16, 2); // Change to 0x3F if needed

long duration;
float distance;

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  // pinMode(BUZZER_PIN, OUTPUT);

  Serial.begin(9600);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Ultrasonic");
  lcd.setCursor(0, 1);
  lcd.print("Distance Meter");
  delay(2000);
  lcd.clear();

  Serial.println("Ultrasonic Distance Measurement Started...");
}

void loop() {
  // Trigger 10 us ultrasonic pulse
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Read echo pulse duration (microseconds)
  duration = pulseIn(ECHO_PIN, HIGH);

  // Calculate distance in cm (speed of sound = 0.034 cm/us)
  distance = duration * 0.034 / 2;

  // Optional buzzer threshold alert (< 20 cm)
  /*
  if (distance > 0 && distance < 20) {
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    digitalWrite(BUZZER_PIN, LOW);
  }
  */

  // Display on 16x2 I2C LCD
  lcd.setCursor(0, 0);
  lcd.print("Distance:");
  lcd.setCursor(0, 1);
  lcd.print(distance);
  lcd.print(" cm   ");

  // Output to Serial Monitor
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(500);
}
