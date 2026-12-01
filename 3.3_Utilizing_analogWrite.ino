// Create variables for the pins
int redLED = 11;
int greenLED = 10;
int blueLED = 9;
int waitTime = (1000);
void setup(){
  // Initialize pins as output devices
  pinMode (redLED, OUTPUT);
  pinMode (greenLED, OUTPUT);
  pinMode (blueLED, OUTPUT);
}

void loop(){
  // Red LED cycle
  analogWrite (redLED, 255);// full power
  delay(waitTime);
  analogWrite (redLED, 100);  // 40% power
  delay(waitTime);
  analogWrite (redLED, 0);     // no power
  delay(waitTime);

  // Green LED cycle
  analogWrite (greenLED, 255);// full power
  delay(waitTime);
  analogWrite (greenLED, 100);  // 40% power
  delay(waitTime);
  analogWrite (greenLED, 0);     // no power
  delay(waitTime);
  
  // Blue LED cycle
  analogWrite (blueLED, 255);// full power
  delay(waitTime);
  analogWrite (blueLED, 100);  // 40% power
  delay(waitTime);
  analogWrite (blueLED, 0);     // no power
  delay(waitTime);

}
