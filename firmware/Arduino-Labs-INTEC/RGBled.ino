int pb1 = 12, pb2 =14, pb3 = 27;
char color;

void setup() {
Serial.begin(115200);

Serial.println("Elija un color por su numero: ");
Serial.println("1-Celeste ");
Serial.println("2-Morado ");
Serial.println("3-Amarillo");
Serial.println("4-Azul");
Serial.println("5-Verde ");
Serial.println("6-Negro");
Serial.println("7-Blanco ");
Serial.println("8-Rojo");
Serial.println("9-Color aleatorio");

pinMode(pb1,OUTPUT);
pinMode(pb2,OUTPUT);
pinMode(pb3,OUTPUT);

}

void loop() {
  leer_dato();
  switch(color)
  {
         case  '1':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,LOW);
      digitalWrite(pb3,LOW);
      Serial.println("Color celeste conseguido");
      break;
         case  '2':
      digitalWrite(pb1,LOW);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,LOW);
      Serial.println("Color morado conseguido");
      break;
         case  '3':
      digitalWrite(pb1,LOW);
      digitalWrite(pb2,LOW);
      digitalWrite(pb3,HIGH);
      Serial.println("Color amarillo conseguido");
      break;
               case  '4':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,LOW);
      Serial.println("Color azul conseguido");
      break;
               case  '5':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,LOW);
      digitalWrite(pb3,HIGH);
      Serial.println("Color verde conseguido");
      break;
               case  '6':
      digitalWrite(pb1,HIGH);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      Serial.println("Color negro conseguido");
      break;
               case  '7':
      digitalWrite(pb1,LOW);
      digitalWrite(pb2,LOW);
      digitalWrite(pb3,LOW);
      Serial.println("Color blanco conseguido");
      break;
               case  '8':
      digitalWrite(pb1,LOW);
      digitalWrite(pb2,HIGH);
      digitalWrite(pb3,HIGH);
      Serial.println("Color rojo conseguido");
      break;
              case  '9':
      int r = random(0, 255);
      int g = random(0, 255);
      int b = random(0, 255);
      analogWrite(pb1, r);
      analogWrite(pb2, g);
      analogWrite(pb3, b);
      delay(500);
      Serial.println("Color aleatorio conseguido");

    }
    }
    
void leer_dato()
{
if (Serial.available() > 0) 
{
  color = Serial.read();
}
}
