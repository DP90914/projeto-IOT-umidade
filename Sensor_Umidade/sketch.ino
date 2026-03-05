const int SENSORUMILDE = 36;
const int LUZMOLHADA = 14;
const int LUZSECA = 27;

const int LIMITESECADO = 2000;
void setup() {
  Serial.begin(115200);
  Serial.println("SENSOR ATIVADO");
    pinMode(LUZSECA, OUTPUT);
}


void loop() {

int valor_umidade = analogRead(SENSORUMILDE);

Serial.print("Valor do molhado: ");
Serial.println(valor_umidade);

if(valor_umidade > LIMITESECADO){
  Serial.print("O solo está sequinho, vamo querer secar?");
  digitalWrite(LUZSECA, HIGH);
}else if(valor_umidade < LIMITESECADO){
  Serial.print("O solo tá molhadinho ;)");
  digitalWrite(LUZMOLHADA, HIGH);
  digitalWrite(LUZSECA, LOW);
}
delay(5000);
}
