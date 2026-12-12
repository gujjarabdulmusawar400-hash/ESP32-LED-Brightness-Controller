int led = 2;
int ledRed = 4;
void setup(){
  ledcAttach(led,5000,8);
  ledcAttach(ledRed,5000,8);
}

void loop(){
  ledcWrite(led,64);
  ledcWrite(ledRed,255);
  delay(5000);

  ledcWrite(led,128);
  ledcWrite(ledRed,192);
  delay(5000);
  
  ledcWrite(led,192);
  ledcWrite(ledRed,128);
  delay(5000);
  
  ledcWrite(led,255);
  ledcWrite(ledRed,64);
  delay(5000);
  
}