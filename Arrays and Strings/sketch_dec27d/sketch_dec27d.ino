const int len = 5;
char my_array[10] = "hello";


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  for (int i = 0; i < len; i++) {
    if (my_array[i] == '\0') {
      break;
    }
    Serial.print(my_array[i]);
  }
  Serial.println();
  delay(1000);

  Serial.println(my_array);

}
