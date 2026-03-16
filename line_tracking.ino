#define LEFT_SENSOR 2
#define RIGHT_SENSOR 3

#define ENA 5
#define ENB 6
#define IN1 8
#define IN2 9
#define IN3 10
#define IN4 11

int speedA = 130;
int speedB = 130;

void setup() {

pinMode(LEFT_SENSOR, INPUT);
pinMode(RIGHT_SENSOR, INPUT);

pinMode(ENA, OUTPUT);
pinMode(ENB, OUTPUT);

pinMode(IN1, OUTPUT);
pinMode(IN2, OUTPUT);
pinMode(IN3, OUTPUT);
pinMode(IN4, OUTPUT);

}

void forward() {
analogWrite(ENA, speedA);
analogWrite(ENB, speedB);

digitalWrite(IN1, HIGH);
digitalWrite(IN2, LOW);
digitalWrite(IN3, HIGH);
digitalWrite(IN4, LOW);
}

void left() {
analogWrite(ENA, 0);
analogWrite(ENB, speedB);

digitalWrite(IN1, LOW);
digitalWrite(IN2, LOW);
digitalWrite(IN3, HIGH);
digitalWrite(IN4, LOW);
}

void right() {
analogWrite(ENA, speedA);
analogWrite(ENB, 0);

digitalWrite(IN1, HIGH);
digitalWrite(IN2, LOW);
digitalWrite(IN3, LOW);
digitalWrite(IN4, LOW);
}

void loop() {

int leftSensor = digitalRead(LEFT_SENSOR);
int rightSensor = digitalRead(RIGHT_SENSOR);

if(leftSensor == LOW && rightSensor == LOW)
{
forward();
}

else if(leftSensor == HIGH && rightSensor == LOW)
{
left();
}

else if(leftSensor == LOW && rightSensor == HIGH)
{
right();
}

else
{
analogWrite(ENA,0);
analogWrite(ENB,0);
}

}