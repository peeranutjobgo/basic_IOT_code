int LED_Pin = 8;
int Button_Pin = 7;

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_Pin, OUTPUT);
  pinMode(Button_Pin, INPUT_PULLUP);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  int value = digitalRead(Button_Pin);
  digitalWrite(LED_Pin,!value);
  // if(value == 0){
  //   digitalWrite(LED_Pin,HIGH);
  // }else{
  //   digitalWrite(LED_Pin,LOW);
  // }
  Serial.println(!value);
  delay(1000);
}
