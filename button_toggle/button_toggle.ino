int LED_Pin = 8;
int Button_Pin = 7;

int LED_State = 0;
int LastButtonState = 1;

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_Pin, OUTPUT);
  pinMode(Button_Pin, INPUT_PULLUP);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  int CurrentButtonState = digitalRead(Button_Pin);
  // falling e
  if (CurrentButtonState == 0 && LastButtonState == 1){
    LED_State = !LED_State;
  }

  LastButtonState = CurrentButtonState;
  digitalWrite(LED_Pin, LED_State);
  Serial.println(LastButtonState);
  delay(100o);
}
