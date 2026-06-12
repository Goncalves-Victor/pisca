#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

void setup() {

  // SDA = GPIO21
  // SCL = GPIO22
  Wire.begin(21, 22);

  // Inicializa o OLED
  if (!display.begin(SSD1306_SWITCHCAPVCC, 0x3C)) {
    while (true);
  }

  display.clearDisplay();
  display.display();
}

void loop() {

  // Aberto
  display.clearDisplay();
  display.fillRoundRect(40, 20, 18, 18, 4, SSD1306_WHITE);
  display.fillRoundRect(70, 20, 18, 18, 4, SSD1306_WHITE);
  display.display();

  delay(2000);

  // Fechado
  display.clearDisplay();
  display.drawLine(40, 29, 58, 29, SSD1306_WHITE);
  display.drawLine(70, 29, 88, 29, SSD1306_WHITE);
  display.display();

  delay(150);

}