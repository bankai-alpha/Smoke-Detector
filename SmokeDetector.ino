// Pin Definitions
const int smokeSensorPin = A0;   // Analog pin connected to smoke sensor
const int buzzerPin = 8;         // Digital pin connected to buzzer
const int ledPin = 7;           // Built-in LED or external LED pin

// Threshold for smoke detection (tune as needed)
const int smokeThreshold = 500;  // Value above which smoke is considered present

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(smokeSensorPin, INPUT);

  Serial.begin(9600); // Start serial communication
  delay(1000);        // Give time to stabilize
  Serial.println("Smoke Detector Initialized...");
}

void loop() {
  int smokeLevel = analogRead(smokeSensorPin);
  Serial.print("Smoke Level: ");
  Serial.println(smokeLevel);

  if (smokeLevel >= smokeThreshold) {
    digitalWrite(buzzerPin, HIGH);  // Turn on buzzer
    digitalWrite(ledPin, HIGH);     // Turn on LED
    Serial.println("⚠️ Smoke Detected!");
  } else {
    digitalWrite(buzzerPin, LOW);   // Turn off buzzer
    digitalWrite(ledPin, LOW);      // Turn off LED
  }

  delay(500); // Delay between reads
}
