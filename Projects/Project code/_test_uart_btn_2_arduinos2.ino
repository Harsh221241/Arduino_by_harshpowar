// Arduino #2: UART Receiver
void setup() {
  Serial.begin(9600); // Initialize UART at 9600 baud
}

void loop() {
  if (Serial.available() > 0) { // Check if data is available
    String message = Serial.readStringUntil('\n'); // Read until newline
    Serial.print("Received: ");
    Serial.println(message);
  }
}