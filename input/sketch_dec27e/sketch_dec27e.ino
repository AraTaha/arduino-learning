void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  Serial.setTimeout(200);

}

void loop() {
  String myString = "";
  while (myString.equals("")) {
    myString = Serial.readString();
  }

  Serial.println(myString);

}
