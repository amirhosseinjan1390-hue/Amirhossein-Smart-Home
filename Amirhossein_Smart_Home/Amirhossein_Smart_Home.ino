/*
 خانه هوشمند امیرحسین — اسکلت اولیه
 برد: ESP32-S3 N16R8 | نمایشگر: ILI9488 SPI | تاچ: XPT2046

 هشدار: این فایل Firmware کامل نیست. پایه‌ها و کالیبراسیون تاچ هنوز تأیید نشده‌اند.
 هیچ رله یا بار برق شهری در این نسخه فعال نیست.
*/
#include <Arduino.h>
#include <TFT_eSPI.h>
#include <WiFi.h>

// پس از بررسی سیم‌کشی، کتابخانه XPT2046 و پایه‌های واقعی را اضافه می‌کنیم.
TFT_eSPI tft;

void drawButton(int y, const char* label) {
  tft.fillRoundRect(12, y, tft.width()-24, 42, 7, 0x2104);
  tft.drawRoundRect(12, y, tft.width()-24, 42, 7, TFT_CYAN);
  tft.setTextColor(TFT_WHITE, 0x2104);
  tft.setTextSize(2);
  tft.setCursor(24, y+13);
  tft.print(label);
}

void setup() {
  Serial.begin(115200);
  tft.init();
  tft.setRotation(1);
  tft.fillScreen(TFT_BLACK);
  tft.fillRect(0, 0, tft.width(), 42, 0x2104);
  tft.setTextColor(TFT_WHITE, 0x2104);
  tft.setTextSize(2);
  tft.setCursor(10, 12);
  tft.print("Amirhossein Smart Home");

  drawButton(58,  "Home");
  drawButton(108, "Outputs (disabled)");
  drawButton(158, "Wi-Fi (next step)");
  drawButton(208, "Voice assistant");
  drawButton(258, "AI assistant");
  drawButton(308, "Settings");
  Serial.println("Starter UI loaded. Touch and hardware pins are not configured.");
}

void loop() {
  delay(20);
}
