/*
  Programa para encender varios LEDS en función do
  valor dunha variable.
  
  Autor: Pablo Santos Miranda
  Data: Decembro 2026
*/

#define VERDE    12
#define AMARELO 11
#define NARANJA  10
#define AZUL  9
#define VERMELLO 8
#define BLANCO  7
String cor = "";

void setup() {
  pinMode(VERDE, OUTPUT); 
  pinMode(AMARELO, OUTPUT);
  pinMode(NARANJA, OUTPUT);
  pinMode(AZUL, OUTPUT);
  pinMode(VERMELLO, OUTPUT);
  pinMode(BLANCO, OUTPUT);
  
  Serial.begin(9600); 
}

void loop() {
  if(Serial.available()) {
    cor = Serial.readString(); 
  }

  if(cor == "verde") {
    parpadear(VERDE, 1500);
  }
  else if(cor == "amarelo") {
    parpadear(AMARELO, 500); 
  }
  else if(cor == "naranja") {
    parpadear(NARANJA, 500);
  }
  else if(cor == "azul") {
    parpadear(AZUL, 500);
  }
  else if(cor == "vermello") {
    parpadear(VERMELLO, 500);
  }
  else if(cor == "blanco") {
    parpadear(BLANCO, 500);
  }
  else {
    Serial.println("Todos os LEDs apagados"); 
  }
}

void parpadear(int cor, int tempo) {
  
  //Preparación da mensaxe por saida serie
  String encendido = ""; 
  String apagado = ""; 
  
  if(cor == VERDE) {
    encendido = "LED verde aceso; ";
    apagado = "LED verde apagado";
  }
  else if(cor == AMARELO) {
    encendido = "LED amarelo aceso; ";
    apagado = "LED amarelo apagado";
  }
  else if(cor == NARANJA) {
    encendido = "LED naranja aceso; ";
    apagado = "LED naranja apagado";
  }
  else if(cor == AZUL) {
    encendido = "LED azul aceso; ";
    apagado = "LED azul apagado";
  }
  else if(cor == VERMELLO) {
    encendido = "LED vermello aceso; ";
    apagado = "LED vermello apagado";
  }
  else if(cor == BLANCO) {
    encendido = "LED blanco aceso; ";
    apagado = "LED blanco apagado";
  }
  
  // Accionamento dos LEDs
  digitalWrite(cor, HIGH);
  Serial.print(encendido); 
  delay(tempo); 
  digitalWrite(cor, LOW); 
  Serial.println(apagado);
  delay(tempo);
}

