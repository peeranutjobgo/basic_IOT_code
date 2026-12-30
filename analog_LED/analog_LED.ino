int LED_Pin = 9;
int brightness = 0;
int adjust = 1 ;


void setup() {
  // put your setup code here, to run once:
  pinMode(LED_Pin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  
  // analogWrite(LED_Pin, 255);
  // delay(1000);
  // analogWrite(LED_Pin, 126);
  // delay(1000);
  // analogWrite(LED_Pin, 0);
  // delay(1000);

// fede
  if (brightness >= 255){
    adjust = -1;
  }

  if (brightness < 0){
    adjust = 1;
  }
  analogWrite(LED_Pin, brightness);
  Serial.println(brightness);
  brightness += adjust;
  // delay(10);
  
}
