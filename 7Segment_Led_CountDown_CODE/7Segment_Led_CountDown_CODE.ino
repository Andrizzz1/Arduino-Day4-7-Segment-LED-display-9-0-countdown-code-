int G = 5;
int F = 4;
int A = 2;
int B = 3;
int DP = 9;
int C = 8;
int D = 7;
int E  = 6;


void setup() {
  // put your setup code here, to run once:
pinMode(G,OUTPUT);
pinMode(F,OUTPUT);
pinMode(A,OUTPUT);
pinMode(B,OUTPUT);
pinMode(DP,OUTPUT);
pinMode(C,OUTPUT);
pinMode(D,OUTPUT);
pinMode(E,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
//9
digitalWrite(G,HIGH);
digitalWrite(A,HIGH);
digitalWrite(B,HIGH);
digitalWrite(C,HIGH);
digitalWrite(D,HIGH);
digitalWrite(F,HIGH);

delay(1000);

//8
digitalWrite(G,HIGH);
digitalWrite(F,HIGH);
digitalWrite(A,HIGH);
digitalWrite(B,HIGH);
digitalWrite(C,HIGH);
digitalWrite(D,HIGH);
digitalWrite(E,HIGH);

delay(1000);
//7
digitalWrite(G,LOW);
digitalWrite(F,LOW);
digitalWrite(A,HIGH);
digitalWrite(B,HIGH);
digitalWrite(C,HIGH);
digitalWrite(D,LOW);
digitalWrite(E,LOW);


delay(1000);
//6

digitalWrite(G,HIGH);
digitalWrite(F,HIGH);
digitalWrite(A,HIGH);
digitalWrite(B,LOW);
digitalWrite(C,HIGH);
digitalWrite(D,HIGH);
digitalWrite(E,HIGH);
delay(1000);

//5
digitalWrite(G,HIGH);
digitalWrite(F,HIGH);
digitalWrite(A,HIGH);
digitalWrite(B,LOW);
digitalWrite(C,HIGH);
digitalWrite(D,HIGH);
digitalWrite(E,LOW);
delay(1000);
//4


digitalWrite(G,HIGH);
digitalWrite(F,HIGH);
digitalWrite(A,LOW);
digitalWrite(B,HIGH);
digitalWrite(C,HIGH);
digitalWrite(D,LOW);
digitalWrite(E,LOW);
delay(1000);

//3

digitalWrite(G,HIGH);
digitalWrite(F,LOW);
digitalWrite(A,HIGH);
digitalWrite(B,HIGH);
digitalWrite(C,HIGH);
digitalWrite(D,HIGH);
digitalWrite(E,LOW);
delay(1000);

//2

digitalWrite(G,HIGH);
digitalWrite(F,LOW);
digitalWrite(A,HIGH);
digitalWrite(B,HIGH);
digitalWrite(C,LOW);
digitalWrite(D,HIGH);
digitalWrite(E,HIGH);
delay(1000);

//1
digitalWrite(G,LOW);
digitalWrite(F,LOW);
digitalWrite(A,LOW);
digitalWrite(B,HIGH);
digitalWrite(C,HIGH);
digitalWrite(D,LOW);
digitalWrite(E,LOW);
delay(1000);

//0
digitalWrite(G,LOW);
digitalWrite(F,HIGH);
digitalWrite(A,HIGH);
digitalWrite(B,HIGH);
digitalWrite(C,HIGH);
digitalWrite(D,HIGH);
digitalWrite(E,HIGH);
delay(1000);
}
