const int LDR_PIN = 34;
const int LED_PIN = 18;

int lightValue = 0;
int threshold = 2000;

void setup() {
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

  Serial.println("Smart Lighting System Started");
}

void loop() {

  // Read the LDR sensor
  lightValue = analogRead(LDR_PIN);

  // Display sensor reading
  Serial.print("Light Value: ");
  Serial.println(lightValue);

  // Check whether the environment is dark
  if (lightValue < threshold) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Dark Environment - LED ON");
  }
  else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Bright Environment - LED OFF");
  }

  delay(1000);
}
