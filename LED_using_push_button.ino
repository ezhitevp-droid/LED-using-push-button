void setup()
{
  pinMode(A0,INPUT);
  pinMode(5,OUTPUT);
}

void loop()
{
  if(digitalRead(A0)==HIGH){
    digitalWrite(5,HIGH);
     
  }
  else {
    digitalWrite(5,LOW);
    
  }
 
}