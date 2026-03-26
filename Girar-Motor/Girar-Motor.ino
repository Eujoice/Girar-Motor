const int chaveA = 2;
const int chaveB = 3;
const int pinPot = A0;
void setup() {

  pinMode(chaveA, INPUT_PULLUP);
  pinMode(chaveB, INPUT_PULLUP);

  pinMode(pino1A, OUTPUT);
  pinMode(pino2A, OUTPUT);
  pinMode(pinoEnable, OUTPUT);
}

void loop() {

  int leituraPot = analogRead(pinPot);
  int velocidade = map(leituraPot, 0, 1023, 0, 255);

  
}
