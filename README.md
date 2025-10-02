# ESP32 LED Control with OneButton

## Mô tả dự án
Dự án sử dụng ESP32 DevKit V1 và một nút nhấn để điều khiển một LED ngoài. Thư viện **OneButton** được dùng để phát hiện các kiểu nhấn:

- **Single click:** bật/tắt LED (ON/OFF)  
- **Double click:** bật chế độ nháy LED (Blink 500ms)  

LED ngoài nối vào **GPIO5**, active-low:  
- LOW → LED sáng  
- HIGH → LED tắt  

Nút nhấn nối vào **GPIO22** với chế độ `INPUT_PULLUP`.

---

## Phần cứng
- ESP32 DevKit V1  
- LED + trở 220Ω nối ngoài vào GPIO5  
- Nút nhấn nối vào GPIO22  

### Sơ đồ nối dây

ESP32 GPIO5 ----> 220Ω ----> LED (+)
ESP32 GND ----> LED (-)
ESP32 GPIO22 ----> Nút nhấn ----> GND

yaml
Sao chép mã

---

## Phần mềm
- PlatformIO + Arduino framework  
- Thư viện: [OneButton](https://github.com/mathertel/OneButton)

---

## Hướng dẫn sử dụng
1. Kết nối phần cứng như trên.  
2. Upload code vào ESP32 bằng PlatformIO.  
3. Nhấn nút:  
   - **Single click:** LED ON/OFF  
   - **Double click:** LED nháy 500ms  

- LED sử dụng **active-low**, nghĩa là:  
  - LED sáng khi chân GPIO = LOW  
  - LED tắt khi chân GPIO = HIGH  

4. Mở Serial Monitor (115200 baud) để quan sát trạng thái LED.

---

## Cấu trúc thư mục
ESP32_LED_Project/
│
├─ platformio.ini <-- cấu hình PlatformIO
├─ README.md <-- tài liệu dự án (file này)
└─ src/
└─ main.cpp <-- code chính

yaml
Sao chép mã

---

## Tính năng chính
- Single click → bật/tắt LED ngoài.  
- Double click → bật chế độ nháy LED.  
- Active-low LED → Serial Monitor báo trạng thái khớp thực tế.  
- Sử dụng thư viện OneButton để xử lý nhiều kiểu nhấn.  
- Tương thích trực tiếp với PlatformIO: build và upload dễ dàng.  

---

## GitHub
- Đây là **repo công khai** có thể push toàn bộ project lên GitHub để chia sẻ.  
- README.md này sẽ hiển thị trên trang chính của repo khi public.