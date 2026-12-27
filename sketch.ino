
#include <DHT.h>

// Sensor pin definitions
#define MQ2_PIN A0
#define DHT_PIN 2
#define FLAME_PIN 3

// Output pin definitions
#define BUZZER 8
#define RED_LED 9
#define GREEN_LED 10

// DHT sensor type
#define DHTTYPE DHT22

DHT dht(DHT_PIN, DHTTYPE);

// Threshold values
#define GAS_THRESHOLD 400
#define TEMP_THRESHOLD 50.0

void setup() {

  Serial.begin(9600);

  // Configure sensor pins
  pinMode(MQ2_PIN, INPUT);
  pinMode(FLAME_PIN, INPUT);

  // Configure output pins
  pinMode(BUZZER, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);

  // Start DHT sensor
  dht.begin();

  // Initial condition
  digitalWrite(BUZZER, LOW);
  digitalWrite(RED_LED, LOW);
  digitalWrite(GREEN_LED, HIGH);

  Serial.println("Fire and Gas Monitoring System");
  Serial.println("System Started Successfully");
}

void loop() {

  // Read gas sensor
  int gasValue = analogRead(MQ2_PIN);

  // Read temperature and humidity
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  // Read flame sensor
  int flameValue = digitalRead(FLAME_PIN);

  // Display sensor readings
  Serial.println("----------------------------");

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  if (isnan(temperature) || isnan(humidity)) {

    Serial.println("DHT22 Sensor Error!");

    digitalWrite(BUZZER, HIGH);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);

    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  // Detect dangerous conditions
  bool gasDetected = (gasValue > GAS_THRESHOLD);

  bool highTemperature =
      (temperature > TEMP_THRESHOLD);

  // Most flame sensor modules output LOW
  // when a flame is detected
  bool fireDetected = (flameValue == LOW);

  // Check all conditions
  if (gasDetected || highTemperature || fireDetected) {

    Serial.println("!!! DANGER DETECTED !!!");

    if (gasDetected) {
      Serial.println("Gas Leakage / Smoke Detected");
    }

    if (highTemperature) {
      Serial.println("High Temperature Detected");
    }

    if (fireDetected) {
      Serial.println("Fire Detected");
    }

    // Activate alarm
    digitalWrite(BUZZER, HIGH);
    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);

  }

  else {

    Serial.println("Environment Normal");

    // Turn off alarm
    digitalWrite(BUZZER, LOW);
    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);

  }

  delay(2000);
}
