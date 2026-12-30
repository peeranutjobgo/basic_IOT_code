int x = 0 ;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  
  // Serial.print("hi ");
  // Serial.print("jobgo");
  // int x =10;
  // float y = 1.5;
  // int age = 28;
  // Serial.println(x);
  // Serial.println(age);

}

void loop() {
  // put your main code here, to run repeatedly:
  // Serial.println("hit ");

  if(x > 5){
    x = 0;
  }
  Serial.print("x =  ");
  Serial.println(x);
  x++;
  delay(1000);
}
