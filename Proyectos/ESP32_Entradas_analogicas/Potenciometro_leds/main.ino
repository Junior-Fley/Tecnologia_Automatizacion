//https://wokwi.com/projects/472933535873992705

const int portPin = 34;
int portValor = 0;

const int portPintRojo = 25;
const int portPintVerde = 27;
const int portPintAzul = 26;

void setup() {
  Serial.begin(9600);
  pinMode(portPintRojo, OUTPUT);
  pinMode(portPintVerde, OUTPUT);
  pinMode(portPintAzul, OUTPUT);
  delay(1000);


}


void loop() {
  portValor = analogRead(portPin);
  Serial.println(portValor);
  if (portValor <= 1500) {
    digitalWrite(portPintRojo, HIGH);
  } else {
    digitalWrite(portPintRojo, LOW);
  }

  if (1500 < portValor && portValor <= 2500) {
    digitalWrite(portPintVerde, HIGH);
  } else {
    digitalWrite(portPintVerde, LOW);
  }
  
  if (2500 < portValor) {
    digitalWrite(portPintAzul, HIGH);
  } else {
    digitalWrite(portPintAzul, LOW);
  }

  delay(10000);


}


