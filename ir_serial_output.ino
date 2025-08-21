// Arduino IR Sensor Code

int IRSensor = 9;   // IR sensor connected to digital pin 9
int LED = 13;       // LED connected to digital pin 13

void setup() {
  Serial.begin(9600);          // Initialize Serial at 115200 baud
  Serial.println("Serial Working"); 

  pinMode(IRSensor, INPUT);      // Set IR sensor pin as INPUT
  pinMode(LED, OUTPUT);          // Set LED pin as OUTPUT
}

void loop() {
  int sensorStatus = digitalRead(IRSensor); // Read IR sensor status

  if (sensorStatus == HIGH) { 
    // No object detected
    digitalWrite(LED, LOW); 
    Serial.println("Motion Ended!");
  } 
  else {
    // Object detected
    digitalWrite(LED, HIGH); 
    Serial.println("Motion Detected!");
  }

  delay(200); // Small delay for stability
}
