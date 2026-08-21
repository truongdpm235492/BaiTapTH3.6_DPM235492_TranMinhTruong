// Bài tập 6: Điều khiển LED RGB chuyển màu mịn (Color Fading)
const int redPin = 11;
const int greenPin = 10;
const int bluePin = 9;

int Rgb[3];

void setRgb(int red, int green, int blue) {
  analogWrite(redPin, red);
  analogWrite(greenPin, green);
  analogWrite(bluePin, blue);
}

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}

void loop() {
  Rgb[0] = 255;
  Rgb[1] = 0;
  Rgb[2] = 0;
  setRgb(Rgb[0], Rgb[1], Rgb[2]);
  delay(500);

  // Vòng lặp chuyển màu mịn giữa các kênh màu Red -> Green -> Blue -> Red
  for (int decrease = 0; decrease < 3; decrease += 1) {
    int increase = (decrease == 2) ? 0 : (decrease + 1);

    for (int i = 0; i < 255; i += 1) {
      Rgb[decrease] -= 1;
      Rgb[increase] += 1;
      setRgb(Rgb[0], Rgb[1], Rgb[2]);
      delay(20);
    }
  }
}
