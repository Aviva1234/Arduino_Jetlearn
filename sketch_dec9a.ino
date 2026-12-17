
int red = 2;
int green = 4;
int yellow = 6;
int button = 5;
int startTime;
int reactionTime;

void setup() {
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(button, INPUT);
  Serial.begin(9600);

  randomSeed(analogRead(A0));
  Serial.print("Ready");

}

void loop() {
  digitalWrite(red, LOW);
  digitalWrite(yellow, LOW);
  digitalWrite(green, LOW);

  delay(random(3000,7000));
  digitalWrite(green, HIGH);

  startTime = millis();

  while(digitalRead(button)==LOW){
    
  }
  reactionTime = millis() - startTime;
  digitalWrite(green, LOW);

  if(reactionTime<250){
    Serial.print("Excellent");
    digitalWrite(green, HIGH);
  }
  else if(reactionTime<750){
    Serial.print("Okay");
    digitalWrite(yellow, HIGH);
  }
  else{
    Serial.print("Too slow! Try again.");
    digitalWrite(red, HIGH);
  }

  while(digitalRead(button)==HIGH){

  }
  delay(2000);
}
