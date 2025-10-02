#include <Arduino.h>
#include <OneButton.h>

#define LED_PIN 5    // LED ngoài GPIO5
#define BTN_PIN 22   // Nút nhấn GPIO22

// --- Biến trạng thái ---
bool ledState = false;       // Trạng thái LED ON/OFF
bool blinkMode = false;      // Chế độ nháy LED
unsigned long lastBlink = 0;
const int blinkInterval = 500; // Khoảng thời gian nháy LED (ms)

// --- Khai báo hàm callback trước setup ---
void singleClick();
void doubleClick();

// --- Khởi tạo nút nhấn ---
OneButton button(BTN_PIN, true); // true = INPUT_PULLUP

void setup() {
  pinMode(LED_PIN, OUTPUT);
  digitalWrite(LED_PIN, HIGH);  // LED tắt ban đầu (active-low)
  Serial.begin(115200);

  // Gán hàm callback cho các kiểu nhấn
  button.attachClick(singleClick);        // Single click: LED ON/OFF
  button.attachDoubleClick(doubleClick);  // Double click: bật chế độ nháy
}

void loop() {
  // Cập nhật trạng thái nút nhấn
  button.tick();

  // Xử lý chế độ nháy LED
  if (blinkMode) {
    unsigned long current = millis();
    if (current - lastBlink >= blinkInterval) {
      ledState = !ledState;
      digitalWrite(LED_PIN, ledState ? LOW : HIGH); // Active-low
      lastBlink = current;
    }
  } else {
    // Chế độ bình thường: LED ON/OFF theo ledState
    digitalWrite(LED_PIN, ledState ? LOW : HIGH);   // Active-low
  }
}

// --- Callback khi single click ---
void singleClick() {
  ledState = !ledState;   // Bật/tắt LED
  blinkMode = false;      // Tắt chế độ nháy nếu đang bật
  Serial.print("Single click: LED ");
  Serial.println(ledState ? "ON" : "OFF"); // ON = LED sáng
}

// --- Callback khi double click ---
void doubleClick() {
  blinkMode = true;       // Bật chế độ nháy
  Serial.println("Double click: Blink mode ON");
}
