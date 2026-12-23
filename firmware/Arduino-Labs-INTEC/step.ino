#include "BluetoothSerial.h"
#include "string.h"

int outPorts[] = {14, 27, 26, 25};

BluetoothSerial SerialBT;
char menu;
static int count = 0;
int cgo, creverse;
int vueltas,velocidad;
int i;

void setup() {
  SerialBT.begin("LorenzoESP32"); //Bluetooth device name
  Serial.begin(9600);
  Serial.println("1 = girar a la derecha");
  Serial.println("2 = girar a la izquierda");
  Serial.println("+ = sumar vueltas, - = restar vueltas");
  Serial.println("s = sumar velocidad, r = restar velocidad");
  Serial.println("x = poner todo en 0");
  Serial.println("b = detener operacion");
  Serial.println(" ");

  for (int i = 0; i < 4; i++) {
    pinMode(outPorts[i], OUTPUT);
  }
}

void loop() {
  if(SerialBT.available()>0)
  {
    menu = SerialBT.read();
  }
  switch (menu){

case '+':
vueltas++;
Serial.print("Sumando Vueltas:");
Serial.println(vueltas);
delay(300);
break;

case '-':
vueltas--;
Serial.print("Restando Vueltas:");
Serial.println(vueltas);
delay(1000);
break;

case 's':

velocidad++;
Serial.print("Sumando Velocidad:");
Serial.println(velocidad);
delay(1000);
break;

case 'r':
velocidad--;
Serial.print("Restando Velocidad:");
Serial.println(velocidad);
delay(1000);
break;

case'x':
velocidad = 0;
vueltas = 0;
Serial.print("Los valores se han puesto en 0");
delay(1000);
return;
break;

case'1':
 while(SerialBT.read() != 'b'&& i<vueltas){
   moveSteps(true, 32 * 64, velocidad);
   delay(300);
   cgo++;
   i++;
   Serial.println("Girando a la derecha");
   Serial.print(" Vueltas: ");
   Serial.println(cgo);
    }
    cgo = 0;
    i=0;
   break;

case '2':
 while(SerialBT.read() != 'b'&& i<vueltas){
    moveSteps(false, 32 * 64, velocidad);
    delay(300);
    creverse++;
    i++;
    Serial.println("Girando a la izquierda");
    Serial.print(" Vueltas: ");
    Serial.println(creverse);
    }
    creverse = 0;
    i=0;
    break;
    
  }
}

//Suggestion: the motor turns precisely when the ms range is between 3 and 20
void moveSteps(bool dir, int steps, byte ms) {
  for (unsigned long i = 0; i < steps; i++) {
    moveOneStep(dir); // Rotate a step
    delay(constrain(ms,3,20));        // Control the speed
  }
}

void moveOneStep(bool dir) {
  // Define a variable, use four low bit to indicate the state of port
  static byte out = 0x01;
  // Decide the shift direction according to the rotation direction
  if (dir) {  // ring shift left
    out != 0x08 ? out = out << 1 : out = 0x01;
  }
  else {      // ring shift right
    out != 0x01 ? out = out >> 1 : out = 0x08;
  }
  // Output singal to each port
  for (int i = 0; i < 4; i++) {
    digitalWrite(outPorts[i], (out & (0x01 << i)) ? HIGH : LOW);
  }
}

void moveAround(bool dir, int turns, byte ms){
  for(int i=0;i<turns;i++)
    moveSteps(dir,32*64,ms);
}
void moveAngle(bool dir, int angle, byte ms){
  moveSteps(dir,(angle*32*64/360),ms);
}
