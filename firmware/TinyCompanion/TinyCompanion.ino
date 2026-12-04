const int MIC_PIN = A0;
const int MOTOR_RPIN = 8;
const int MOTOR_LPIN = 5;
//const int PWM = 250;
bool onMotor;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(MOTOR_RPIN, OUTPUT);
  pinMode(MOTOR_LPIN, OUTPUT);
  pinMode(13, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  float a_val = analogRead(MIC_PIN);

  //Serial.print(a_val);
  if (!(a_val == 23.0f)) {
    Serial.println("chach");
    if (onMotor) {
      //analogWrite(MOTOR_RPIN, PWM);
      //analogWrite(MOTOR_LPIN, PWM);
      digitalWrite(MOTOR_RPIN, HIGH);
      digitalWrite(MOTOR_LPIN, LOW);
    } else {
      //analogWrite(MOTOR_RPIN, PWM);
      //analogWrite(MOTOR_LPIN, PWM);
      digitalWrite(MOTOR_RPIN, LOW);
      digitalWrite(MOTOR_LPIN, HIGH);
    }
    onMotor = !onMotor;
    digitalWrite(13, HIGH);
    delay(500);
    //analogWrite(MOTOR_RPIN, 0);
    //analogWrite(MOTOR_LPIN, 0);
    digitalWrite(MOTOR_RPIN, LOW);
    digitalWrite(MOTOR_LPIN, LOW);
    digitalWrite(13, LOW);
    delay(1000);
  } else Serial.println("no");
  delay(100);
}
