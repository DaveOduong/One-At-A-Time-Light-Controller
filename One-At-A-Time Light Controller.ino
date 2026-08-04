#define SW4 2
#define SW3 3
#define SW2 4
#define SW1 5

#define L4 9
#define L3 10
#define L2 11
#define L1 12

void setup()
{
pinMode(SW1,INPUT);
pinMode(SW2,INPUT);
pinMode(SW3,INPUT);
pinMode(SW4,INPUT);
  
pinMode(L1,OUTPUT);
pinMode(L2,OUTPUT);
pinMode(L3,OUTPUT);
pinMode(L4,OUTPUT);
}

void loop()
{
if(digitalRead(SW1)==HIGH)
{digitalWrite(L1,HIGH);
digitalWrite(L2,LOW);
digitalWrite(L3,LOW);
digitalWrite(L4,LOW);}
  
else if(digitalRead(SW2)==HIGH)
{digitalWrite(L2,HIGH);
digitalWrite(L1,LOW);
digitalWrite(L3,LOW);
digitalWrite(L4,LOW);}
  
else if(digitalRead(SW3)==HIGH)
{digitalWrite(L3,HIGH);
digitalWrite(L1,LOW);
digitalWrite(L2,LOW);
digitalWrite(L4,LOW);}
  
else if(digitalRead(SW4)==HIGH)
{digitalWrite(L4,HIGH);
digitalWrite(L1,LOW);
digitalWrite(L3,LOW);
digitalWrite(L2,LOW);}
  
  else{
digitalWrite(L2,LOW);
digitalWrite(L1,LOW);
digitalWrite(L3,LOW);
digitalWrite(L4,LOW);}  
}

