int greenLED = 2;
int redLED = 5;
int buzzer = 4;

String password = "1234";
String secretPIN = "9999";

int attempts = 0;
bool locked = false;

void setup() {

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  Serial.begin(115200);

  ledcAttach(buzzer, 2000, 8);
  ledcWriteTone(buzzer, 0);

  digitalWrite(greenLED, LOW);
  digitalWrite(redLED, LOW);

  Serial.println("ESP32 SECURITY SYSTEM");
  Serial.println("Enter Password:");
}

void loop() {

  if (Serial.available() > 0) {

    String input = Serial.readStringUntil('\n');
    input.trim();

    // SYSTEM LOCKED
    if (locked) {

      if (input == secretPIN) {

        locked = false;
        attempts = 0;

        digitalWrite(redLED, LOW);
        digitalWrite(greenLED, HIGH);

        Serial.println("SECRET PIN CORRECT!");
        Serial.println("SYSTEM UNLOCKED!");

        delay(2000);
        digitalWrite(greenLED, LOW);

        Serial.println("Enter Password:");
      }

      else {

        Serial.println("SYSTEM LOCKED!");
        Serial.println("Enter Secret PIN:");
        
        ledcWriteTone(buzzer, 1000);
        delay(500);
        ledcWriteTone(buzzer, 0);
      }

      return;
    }

    // NORMAL PASSWORD
    if (input == password) {

      attempts = 0;

      digitalWrite(greenLED, HIGH);
      digitalWrite(redLED, LOW);

      Serial.println("ACCESS GRANTED!");

      delay(2000);

      digitalWrite(greenLED, LOW);
    }

    else {

      attempts++;

      digitalWrite(greenLED, LOW);
      digitalWrite(redLED, HIGH);

      Serial.println("ACCESS DENIED!");

      Serial.print("Wrong Attempts: ");
      Serial.println(attempts);

      // ONE BEEP
      ledcWriteTone(buzzer, 1000);
      delay(500);
      ledcWriteTone(buzzer, 0);

      digitalWrite(redLED, LOW);
    }

    // THREE WRONG ATTEMPTS
    if (attempts >= 3) {

      locked = true;

      digitalWrite(greenLED, LOW);
      digitalWrite(redLED, HIGH);

      Serial.println("SECURITY ALERT!");
      Serial.println("SYSTEM LOCKED!");
      Serial.println("Enter Secret PIN:");

      // THREE BEEPS
      for (int i = 0; i < 3; i++) {

        ledcWriteTone(buzzer, 1500);
        delay(500);

        ledcWriteTone(buzzer, 0);
        delay(300);
      }
    }

    else {

      Serial.println("Enter Password:");
    }
  }
}