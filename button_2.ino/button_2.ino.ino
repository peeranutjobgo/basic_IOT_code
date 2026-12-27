int LED_Pin = 8;
int Button_Pin = 7;
int LED_state = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_Pin, OUTPUT);
  pinMode(Button_Pin, INPUT_PULLUP);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  int current_button_state = digitalRead(Button_Pin);
  if(current_button_state == 0){
    LED_state = !LED_state
  }
  digitalWrite
  delay(100);
}
