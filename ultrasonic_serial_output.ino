// Arduino Ultrasonic Sensor Code (HC-SR04)

int trigPin = 11;     // Trigger pin
int echoPin = 12;     // Echo pin
long duration;        // Variable to store pulse duration
long cm, inches;      // Variables for distance

void setup() {
  Serial.begin(9600);       // Initialize Serial Monitor at 9600 baud
  pinMode(trigPin, OUTPUT); // Set Trigger pin as OUTPUT
  pinMode(echoPin, INPUT);  // Set Echo pin as INPUT
}

void loop() {
  // Clear the Trigger pin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(5);

  // Send a 10µs HIGH pulse to trigger the ultrasonic burst
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read the Echo pin (time in microseconds)
  duration = pulseIn(echoPin, HIGH);

  // Calculate distance
  cm = (duration / 2) / 29.1;   // Convert to centimeters
  inches = (duration / 2) / 74; // Convert to inches

  // Print results
  Serial.print("Distance: ");
  Serial.print(cm);
  Serial.print(" cm / ");
  Serial.print(inches);
  Serial.println(" in");

  delay(250); // Delay for stability
}
