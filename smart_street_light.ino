// Traffic Light on ESP8266 (e.g., NodeMCU)
// Red, Yellow, Green LEDs on GPIO 14 (D5), 12 (D6), 13 (D7)

// Define GPIO pins for LEDs
int redLED = 14;    // D5
int yellowLED = 12; // D6
int greenLED = 13;  // D7

// Track the current active LED
int currentLight = 0;

// Timer variables
unsigned long previousMillis = 0;
const long interval = 3000; // 3 seconds

void setup() {
  // Set LED pins as output
  pinMode(redLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  // Start with all LEDs OFF
  digitalWrite(redLED, LOW);
  digitalWrite(yellowLED, LOW);
  digitalWrite(greenLED, LOW);
}

void loop() {
  unsigned long currentMillis = millis();

  // Every 3 seconds, change the active LED
  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    // Turn off all LEDs first
    digitalWrite(redLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(greenLED, LOW);

    // Turn on the current LED
    if (currentLight == 0) {
      digitalWrite(redLED, HIGH);
    } else if (currentLight == 1) {
      digitalWrite(yellowLED, HIGH);
    } else if (currentLight == 2) {
      digitalWrite(greenLED, HIGH);
    }

    // Go to the next LED in the next cycle
    currentLight++;
    if (currentLight > 2) {
      currentLight = 0;
    }
  }
}
