void setup() {
  // put your setup code here, to run once:
  // bits de entrada
  pinMode(2, INPUT);
  pinMode(3, INPUT);
  pinMode(4, INPUT);
  pinMode(5, INPUT);
  // bits de llave
  pinMode(6, INPUT);
  pinMode(7, INPUT);
  pinMode(8, INPUT);
  pinMode(9, INPUT);
  // bits de salida
  pinMode(10, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  // bit 01
  int Pin2 = digitalRead(2);
  int Pin6 = digitalRead(6);
 if(Pin2^Pin6){
  Serial.print("1"); digitalWrite(10,HIGH);
 }
 else
 {
  Serial.print("0"); digitalWrite(10, LOW);
 }

  // bit 02
  int Pin3 = digitalRead(3);
  int Pin7 = digitalRead(7);
 if(Pin3^Pin7){
  Serial.print("1"); digitalWrite(11,HIGH);
 }
 else
 {
  Serial.print("0"); digitalWrite(11, LOW);
 }

  // bit 03
 int Pin4 = digitalRead(4);
  int Pin8 = digitalRead(8);
 if(Pin4^Pin8){
  Serial.print("1"); digitalWrite(12,HIGH);
 }
 else
 {
  Serial.print("0"); digitalWrite(12, LOW);
 }

  // bit 04
 int Pin5 = digitalRead(5);
  int Pin9 = digitalRead(9);
 if(Pin5^Pin9){
  Serial.print("1"); digitalWrite(13,HIGH);
 }
 else
 {
  Serial.print("0"); digitalWrite(13, LOW);
 }

}