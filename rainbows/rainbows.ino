#include <Adafruit_NeoPixel.h>

// ESP32 Dev Module
#define LED_COUNT  200          // Total number of NeoPixels
#define LED_BRIGHTNESS 255      // LED brightness 0-255 scale
#define LED_UPDATE_DELAY 10     // Number of milliseconds between color changes (lower means faster animation)


Adafruit_NeoPixel strip_left(LED_COUNT, 33, NEO_GRB + NEO_KHZ800);
Adafruit_NeoPixel strip_right(LED_COUNT, 21, NEO_GRB + NEO_KHZ800);


void setup() {
  Serial.begin(9600);
  strip_left.begin();           // Initialize the NeoPixel strip
  strip_left.clear();           // Start off
  strip_left.setBrightness(LED_BRIGHTNESS); // Set brightness (0-255)
  strip_left.show();            // Turn off all LEDs initially
  strip_right.begin();          // Initialize the NeoPixel strip
  strip_right.clear();          // Start off   
  strip_right.setBrightness(LED_BRIGHTNESS); // Set brightness (0-255)
  strip_right.show();           // Turn off all LEDs initially
}

void loop() {
  rainbowCycle();
}

// Rainbow cycle animation across entire strip
void rainbowCycle() {
  static uint16_t j = 0;
  Serial.printf("Stage is %d\n", j);
  for (int i = 0; i < LED_COUNT; i++) {
    int pixelHue = (i * 256 / LED_COUNT + j) & 0xFF;
    uint32_t color = strip_left.gamma32(strip_left.ColorHSV(pixelHue * 256));

    strip_left.setPixelColor(i, color);
    strip_right.setPixelColor(i, color);
  }
  strip_left.show();
  delay(LED_UPDATE_DELAY/2);
  strip_right.show();
  delay(LED_UPDATE_DELAY/2);      // Adjust speed here
  ++j;                          // Advance the offset for the rainbow
}
