#include <UltrasonicSensor.h>
#include <LiquidCrystal_I2C.h>
#include <Wire.h>
#include <Keypad.h>

//LCD
#define SDA 13                    //Define SDA pins
#define SCL 14                    //Define SCL pins
LiquidCrystal_I2C lcd(0x3f,16,2); 

//Ultrasonic sensor
UltrasonicSensor ultrasonic(0, 4);

//Keypad
char keys[4][4] = {// define the symbols on the buttons of the keypad
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};
byte rowPins[4] = {5, 27, 26, 25};   // connect to the row pinouts of the keypad
byte colPins[4] = {19, 21, 22, 23};   // connect to the column pinouts of the keypad

Keypad myKeypad = Keypad(makeKeymap(keys), rowPins, colPins, 4, 4);// initialize an instance of class NewKeypad

char key;
int dato;
String limite;
int led = 32; // Define the buzzer pin
boolean valorActual = false;

void setup() {
  Serial.begin(115200);
  pinMode(led,OUTPUT);
  Wire.begin(SDA, SCL);           // attach the IIC pin
  lcd.init();                     // LCD driver initialization
  lcd.backlight();                // Open the backlight
  int temperature = 22;
  ultrasonic.setTemperature(temperature);
 
  lcd.setCursor(0,0); 
  lcd.print("Cinta Metrica");
  lcd.setCursor(0,1); 
  lcd.print("ID:1104686");
  delay(3000);
  lcd.clear();
}

void loop() {
  lcd.clear();
  lcd.setCursor(0,0); 
  lcd.print("1.Medir ");
  lcd.setCursor(0,1); 
  lcd.print("2.Medir limite ");
  delay(600);
  key = myKeypad.getKey();  // Get the character input
  
  if(key)
  {
  if (key == '1'){
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("1.mt 2.cm 3.inch");
  lcd.setCursor(0,1);
  lcd.print("4.mm 5.dm 6.exit");
  dato = 1;
 while(dato){ 
 while ( (key = myKeypad.getKey() ) == NO_KEY );
    switch (key)
{
  case '1':
  metros();
  break;
  
  case '2': 
  centimetros();
  break;
  
  case '3': 
  pulgadas();
  break;
  case '4': 
  milimetros();
  break;
  
  case '5': 
  decimetros();
  break;

  case '6':
  retornar();
  return;
  break;
  }
}
  }
  if (key == '2'){  
  lcd.clear();
  lcd.setCursor(0,0); 
  lcd.print("Ingrese el ");
  lcd.setCursor(0,1); 
  lcd.print("limite: ");
  delay(2000);
  lcd.clear();
  char N;
  while (N = myKeypad.getKey() !='#')
  {
  N = myKeypad.getKey();
  if (N != NO_KEY && (N=='1'||N=='2'||N=='3'||N=='4'||N=='5'||N=='6'||N=='7'||N=='8'||N=='9'||N=='0')&& N != '#'){
  if (valorActual != true){
  limite = limite + N;
  lcd.setCursor(0, 0);
  lcd.print(limite);
  delay(500);
  }
  }
  }
  
  lcd.setCursor(0, 0);
  lcd.print(limite);
  delay(100);

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("1.mt 2.cm 3.inch");
  lcd.setCursor(0,1);
  lcd.print("4.mm 5.dm 6.exit");
  dato = 2;
 while(dato){ 
 while ( (key = myKeypad.getKey() ) == NO_KEY );
    switch (key)
{
  case '1':
  metrosL();
  break;
  
  case '2': 

  centimetrosL();
  break;
  
  case '3': 
  pulgadas();
  break;
  
  case '4': 
  milimetrosL();
  break;
  
  case '5': 
  decimetrosL();
  break;

  case '6':
  retornar();
  limite = "";
  return;
  break;
  }
  
    } 
  }
  }
}



void metros(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){      
  float distance = ultrasonic.distanceInCentimeters();
  float metros = distance /100;
  lcd.setCursor(0,0);             // Move the cursor to row 0, column 0
  lcd.print("Cinta   en    mt");     // The print content is displayed on the LCD
  lcd.setCursor(0,1);             // Move the cursor to row 1, column 0
  lcd.print("Distancia:");          // The count is displayed every second
  lcd.print(metros);
  lcd.print("mt   "); 
  delay(300);
  }
}
void centimetros(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  float distance = ultrasonic.distanceInCentimeters();
  lcd.setCursor(0,0);             // Move the cursor to row 0, column 0
  lcd.print("Cinta   en    cm");     // The print content is displayed on the LCD
  lcd.setCursor(0,1);             // Move the cursor to row 1, column 0
  lcd.print("Distancia:");          // The count is displayed every second
  lcd.print(distance);
  lcd.print("cm  "); 
  delay(300);
  }
}
 void pulgadas(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  float distance = ultrasonic.distanceInCentimeters();
  float inch = distance*0.3937; 
  lcd.setCursor(0,0);             // Move the cursor to row 0, column 0
  lcd.print("Cinta   en    in");     // The print content is displayed on the LCD
  lcd.setCursor(0,1);             // Move the cursor to row 1, column 0
  lcd.print("Distancia:");          // The count is displayed every second
  lcd.print(inch);
  lcd.print("in  "); 
  delay(300);
  }
 }

void milimetros(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  float distance = ultrasonic.distanceInCentimeters();
  float milimeter = distance*10; 
  lcd.setCursor(0,0);             // Move the cursor to row 0, column 0
  lcd.print("Cinta   en    mm");     // The print content is displayed on the LCD
  lcd.setCursor(0,1);             // Move the cursor to row 1, column 0
  lcd.print("Distancia:");          // The count is displayed every second
  lcd.print(milimeter);
  lcd.print("mm  "); 
  delay(300);
  }
}
void decimetros(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  float distance = ultrasonic.distanceInCentimeters();
  float decimeter = distance/10; 
  lcd.setCursor(0,0);             // Move the cursor to row 0, column 0
  lcd.print("Cinta   en    dm");     // The print content is displayed on the LCD
  lcd.setCursor(0,1);             // Move the cursor to row 1, column 0
  lcd.print("Distancia:");          // The count is displayed every second
  lcd.print(decimeter);
  lcd.print("dm  "); 
  delay(300);
  }
}

void metrosL(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  int distance = ultrasonic.distanceInCentimeters();
  int metros = distance /100;
  int numero = limite.toInt();
  
if(metros <= numero){
  lcd.clear();
  lcd.setCursor(0,0);            
  lcd.print("Cinta   en    cm");     
  lcd.setCursor(0,1);             
  lcd.print("Distancia:");          
  lcd.print(distance);
  lcd.print("cm  "); 
  digitalWrite(led, LOW);
  delay(200);
  }
  else {
 lcd.clear();
 digitalWrite(led, HIGH);
 lcd.setCursor(0,0);
 lcd.print("Llegaste: ");
 lcd.print(numero);
 lcd.print("cm");
 delay(200);
}
 }
}

void centimetrosL(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  int distance = ultrasonic.distanceInCentimeters();
  int numero = limite.toInt();
  
if(distance <= numero){
  lcd.clear();
  lcd.setCursor(0,0);            
  lcd.print("Cinta   en    cm");     
  lcd.setCursor(0,1);             
  lcd.print("Distancia:");          
  lcd.print(distance);
  lcd.print("cm  "); 
  digitalWrite(led, LOW);
  delay(200);
  }
  else {
 lcd.clear();
 digitalWrite(led, HIGH);
 lcd.setCursor(0,0);
 lcd.print("Llegaste: ");
 lcd.print(numero);
 lcd.print("cm");
 delay(200);
}
 }
}

void pulgadasL(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  int distance = ultrasonic.distanceInCentimeters();
  int inch = distance*0.3937; 
  int numero = limite.toInt();
  
if(inch <= numero){
  lcd.clear();
  lcd.setCursor(0,0);            
  lcd.print("Cinta   en    cm");     
  lcd.setCursor(0,1);             
  lcd.print("Distancia:");          
  lcd.print(distance);
  lcd.print("in  "); 
  digitalWrite(led, LOW);
  delay(200);
  }
  else {
 lcd.clear();
 digitalWrite(led, HIGH);
 lcd.setCursor(0,0);
 lcd.print("Llegaste: ");
 lcd.print(numero);
 lcd.print("in  ");
 delay(200); 
}
 }
}

void milimetrosL(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  int distance = ultrasonic.distanceInCentimeters();
  int milimeter = distance*10;
  int numero = limite.toInt();
  
if( milimeter <= numero){
  lcd.clear();
  lcd.setCursor(0,0);            
  lcd.print("Cinta   en    cm");     
  lcd.setCursor(0,1);             
  lcd.print("Distancia:");          
  lcd.print(distance);
  lcd.print("mm  "); 
  digitalWrite(led, LOW);
  delay(200);
  }
  else {
 lcd.clear();
 digitalWrite(led, HIGH);
 lcd.setCursor(0,0);
 lcd.print("Llegaste: ");
 lcd.print(numero);
 lcd.print("mm  ");
 delay(200);
}
 }
}

void decimetrosL(){
  lcd.clear();
  while (myKeypad.getKey() !='#'){  
  int distance = ultrasonic.distanceInCentimeters();
  int decimeter = distance/10; 
  int numero = limite.toInt();
  
if(decimeter <= numero){
  lcd.clear();
  lcd.setCursor(0,0);            
  lcd.print("Cinta   en    cm");     
  lcd.setCursor(0,1);             
  lcd.print("Distancia:");          
  lcd.print(distance);
  lcd.print("dm  "); 
  digitalWrite(led, LOW);
  delay(200);
  }
  else {
 lcd.clear();
 digitalWrite(led, HIGH);
 lcd.setCursor(0,0);
 lcd.print("Llegaste: ");
 lcd.print(numero);
 lcd.print("dm  ");
 delay(200);
}
 }
}

void retornar(){
dato = 0;
lcd.clear();
lcd.setCursor(0,0);
lcd.print("RETORNANDO MENU");
delay(2000);
lcd.clear();
key = 0;
}
