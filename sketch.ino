#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);   // I2C address, 16 columns, 2 rows

const int unit = 200;        // length of one Morse unit (ms)
const int buttonPin = 2;
const int ledPin = 8;
const int buzzerPin = 9;

void dot() {
  digitalWrite(ledPin, HIGH);
  tone(buzzerPin, 1000);
  delay(unit);
  digitalWrite(ledPin, LOW);
  noTone(buzzerPin);
  delay(unit);
}

void dash() {
  digitalWrite(ledPin, HIGH);
  tone(buzzerPin, 1000);
  delay(unit * 3);
  digitalWrite(ledPin, LOW);
  noTone(buzzerPin);
  delay(unit);
}

void letterS() { dot(); dot(); dot(); }
void letterO() { dash(); dash(); dash(); }
void letterGap() { delay(unit * 2); }

void setup() {
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Press button");
}

void loop() {
  if (digitalRead(buttonPin) == LOW) {
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("SOS");

    letterS();
    letterGap();
    letterO();
    letterGap();
    letterS();

    lcd.clear();
    lcd.print("Press button");
    delay(unit * 7);         // word gap before the next message
  }
}
