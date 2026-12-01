const int leftIn1 = 5;
const int leftIn2 = 6;
const int leftEn  = 3;

const int rightIn1 =9;
const int rightIn2 = 10;
const int rightEn   =11;

bool sharpLeftTurn = false;

void setup() {
  pinMode(leftIn1, OUTPUT);
  pinMode(leftIn2, OUTPUT);
  pinMode(leftEn, OUTPUT);

  pinMode(rightIn1, OUTPUT);
  pinMode(rightIn2, OUTPUT);
  pinMode(rightEn, OUTPUT);

  digitalWrite(leftIn1, LOW);
  digitalWrite(leftIn2, LOW);
  digitalWrite(rightIn1, LOW);
  digitalWrite(rightIn2, LOW);
  analogWrite(leftEn, 0);
  analogWrite(rightEn, 0);

  
  
  // put your setup code here, to run once:

}

void loop() {
  digitalWrite(leftIn1, HIGH);
  digitalWrite(leftIn2, LOW);
  digitalWrite(rightIn1, HIGH);
  digitalWrite(rightIn2, LOW);
  analogWrite(leftEn, 200);
  analogWrite(rightEn, 200);
  delay(15000);

  digitalWrite(leftIn1, HIGH);
  digitalWrite(leftIn2, LOW);
digitalWrite(rightIn1, HIGH);
  digitalWrite(rightIn2,LOW);
  analogWrite(leftEn, 220);
  analogWrite(rightEn, 100);
  delay(15000);

  if (sharpLeftTurn) {
    digitalWrite(leftIn1, LOW);
    digitalWrite(leftIn2, HIGH);
    digitalWrite(rightIn1, LOW);
    digitalWrite(rightIn2, HIGH);
    analogWrite(leftEn, 180);
    analogWrite(rightEn, 180);
  } else{
    digitalWrite(leftIn1, HIGH);
    digitalWrite(leftIn2, LOW);
    digitalWrite(rightIn1, HIGH);
    digitalWrite(rightIn2, LOW);
    analogWrite(leftEn, 100);
    analogWrite(rightEn, 220);
  }
                              
  delay(15000);

  digitalWrite(leftIn1, LOW);
  digitalWrite(leftIn2, HIGH);
  digitalWrite(rightIn1, LOW);
  digitalWrite(rightIn2, HIGH);
  analogWrite(leftEn, 200);
  analogWrite(rightEn,  200);
  delay(5000);

  digitalWrite(leftIn1, LOW);
  digitalWrite(leftIn2, HIGH);
  digitalWrite(rightIn1, LOW);
  digitalWrite(rightIn2, HIGH);
  analogWrite(leftEn, 0);
  analogWrite(rightEn, 0);
  delay(2000);
                        
    
                              }
