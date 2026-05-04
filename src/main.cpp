#include <Arduino.h>

int myFunction(int, int);

void setup() {
  // put your setup code here, to run once:
  int result = myFunction(2, 3);
  //comentario de prueba 
}

void loop() {
  // put your main code here, to run repeatedly:
  int a,b,c,d;
  float z,y,x;

  //cosas de linea main

}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}