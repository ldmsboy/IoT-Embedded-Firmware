int pb1 = 15, pb2 =2, pb3 = 0, pb4 = 4, pb5 = 5, pb6 = 18, pb7 = 19, pb8 = 21, pb9 = 22, pb10 = 23;
char dato;

void setup() {
Serial.begin(115200);
Serial.println("Elija la intensidad del 0-10, el 0 es la r y el 10 el 0");
pinMode(pb1,OUTPUT);
pinMode(pb2,OUTPUT);
pinMode(pb3,OUTPUT);
pinMode(pb4,OUTPUT);
pinMode(pb5,OUTPUT);
pinMode(pb6,OUTPUT);
pinMode(pb7,OUTPUT);
pinMode(pb8,OUTPUT);
pinMode(pb9,OUTPUT);
pinMode(pb10,OUTPUT);

}

void loop() {
  leer_dato();
  switch(dato)
  {
         case  '1':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,LOW);
      digitalWrite(pb3,LOW);
      digitalWrite(pb4,LOW);
      digitalWrite(pb5,LOW);
      digitalWrite(pb6,LOW);
      digitalWrite(pb7,LOW);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 1");
      break;
         case  '2':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,LOW);
      digitalWrite(pb4,LOW);
      digitalWrite(pb5,LOW);
      digitalWrite(pb6,LOW);
      digitalWrite(pb7,LOW);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 2");
      break;
         case  '3':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,LOW);
      digitalWrite(pb5,LOW);
      digitalWrite(pb6,LOW);
      digitalWrite(pb7,LOW);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 3");
      break;
         case  '4':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,HIGH);
      digitalWrite(pb5,LOW);
      digitalWrite(pb6,LOW);
      digitalWrite(pb7,LOW);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 4");
      break;
         case  '5':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,HIGH);
      digitalWrite(pb5,HIGH);
      digitalWrite(pb6,LOW);
      digitalWrite(pb7,LOW);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 5");
      break;
         case  '6':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,HIGH);
      digitalWrite(pb5,HIGH);
      digitalWrite(pb6,HIGH);
      digitalWrite(pb7,LOW);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 6");
      break;
         case  '7':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,HIGH);
      digitalWrite(pb5,HIGH);
      digitalWrite(pb6,HIGH);
      digitalWrite(pb7,HIGH);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 7");
      break;
         case  '8':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,HIGH);
      digitalWrite(pb5,HIGH);
      digitalWrite(pb6,HIGH);
      digitalWrite(pb7,HIGH);
      digitalWrite(pb8,HIGH);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 8");
      break;
         case  '9':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,HIGH);
      digitalWrite(pb5,HIGH);
      digitalWrite(pb6,HIGH);
      digitalWrite(pb7,HIGH);
      digitalWrite(pb8,HIGH);
      digitalWrite(pb9,HIGH);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 9");
      break;
               case'0': 
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      digitalWrite(pb4,HIGH);
      digitalWrite(pb5,HIGH);
      digitalWrite(pb6,HIGH);
      digitalWrite(pb7,HIGH);
      digitalWrite(pb8,HIGH);
      digitalWrite(pb9,HIGH);
      digitalWrite(pb10,HIGH);
      Serial.println("Intensidad 10");
      break;
                     case'r': 
      digitalWrite(pb1,LOW);
      digitalWrite(pb2,LOW);
      digitalWrite(pb3,LOW);
      digitalWrite(pb4,LOW);
      digitalWrite(pb5,LOW);
      digitalWrite(pb6,LOW);
      digitalWrite(pb7,LOW);
      digitalWrite(pb8,LOW);
      digitalWrite(pb9,LOW);
      digitalWrite(pb10,LOW);
      Serial.println("Intensidad 0");
      break;
    }
    }
    
void leer_dato()
{
if (Serial.available() > 0) 
{
  dato = Serial.read();
}
}
