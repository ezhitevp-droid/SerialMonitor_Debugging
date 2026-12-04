// C++ code
//
void setup()
{
  int i=0;
  
  pinMode(3,OUTPUT);
  pinMode(5,OUTPUT);
  
  Serial.begin(9600);
  Serial.println("Hello");
  delay(2000);
  
  Serial.println("LED light turns on");
  delay(2000);
  
  while(i==0){
  Serial.println(">>Button not pressed");
  delay(20);
  }
  
  analogWrite(3,255);
  analogWrite(5,255);
  
}

void loop()
{
  
}