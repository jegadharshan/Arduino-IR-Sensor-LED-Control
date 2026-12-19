#define IR 4
#define LED 8
void setup() {
  // put your setup code here, to run once:
  pinMode(IR,INPUT);
  pinMode(LED,OUTPUT);
}

void loop() {
  // put your main cod  e here, to run repeatedly:
  int ir = digitalRead(IR);
  if ( ir == LOW){
    digitalWrite(LED,HIGH);
  }
  else{
    digitalWrite(LED,LOW);
  }
  delay(1000);

}
