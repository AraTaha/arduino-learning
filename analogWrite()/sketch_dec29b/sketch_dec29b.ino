const int led_1_pin = 3;
const int led_2_pin = 5;
const int led_3_pin = 6;

void setup() {
  pinMode(led_1_pin, OUTPUT);
  pinMode(led_2_pin, OUTPUT);
  pinMode(led_3_pin, OUTPUT);
}

void loop() {
  int brightness1;
  int brightness2;
  int brightness3;

  for (int i = 0; i <= 395; i++) {
    brightness1 = i;
    brightness2 = i - 70;
    brightness3 = i - 140;

    if (brightness1 < 0) {
      brightness1 = 0;
    } else if (brightness1 > 255) {
      brightness1 = 255;
    }

    if (brightness2 < 0) {
      brightness2 = 0;
    } else if (brightness2 > 255) {
      brightness2 = 255;
    }

    if (brightness3 < 0) {
      brightness3 = 0;
    } else if (brightness3 > 255) {
      brightness3 = 255;
    }

    analogWrite(led_1_pin, brightness1);
    analogWrite(led_2_pin, brightness2);
    analogWrite(led_3_pin, brightness3);

    delay(10);
  }
}