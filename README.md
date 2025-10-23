# 🌞 ESP32 LDR Light Sensor

## Mô tả dự án

Dự án sử dụng **ESP32 DevKit V1** và cảm biến **LDR (Light Dependent Resistor)** để đo độ sáng môi trường.  
ESP32 đọc tín hiệu analog từ LDR qua **chân ADC GPIO39**, sau đó in giá trị độ sáng (0–4095) ra **Serial Monitor** để theo dõi.  
Giá trị này có thể được hiển thị **trực quan theo thời gian thực** bằng công cụ **Teleplot** trong Visual Studio Code.

LED ngoài được nối vào **GPIO13**, bật khi ánh sáng yếu và tắt khi ánh sáng mạnh.

---

## Phần cứng

- ESP32 DevKit V1  
- Cảm biến ánh sáng **LDR (quang trở)**  
- Điện trở 10kΩ (tạo mạch chia áp)  
- LED + điện trở hạn dòng 220Ω  

---

## Sơ đồ nối dây

| ESP32 Pin | Thiết bị | Ghi chú |
|------------|-----------|---------|
| GPIO39 | LDR + điện trở chia áp | Đọc giá trị ADC (0–4095) |
| GPIO13 | LED ngoài | Báo sáng khi ánh sáng yếu |
| 3.3V | VCC cảm biến | Nguồn cho LDR |
| GND | GND | Nối đất chung |

**Nguyên lý hoạt động:**
- Khi môi trường tối → giá trị ADC tăng → LED bật.  
- Khi môi trường sáng → giá trị ADC giảm → LED tắt.

---

## Phần mềm

- **PlatformIO** với **Arduino Framework**  
- **Không cần thư viện ngoài** (chỉ dùng thư viện mặc định của ESP32)

---

## Hướng dẫn sử dụng

1. Kết nối phần cứng theo sơ đồ trên.  
2. Mở dự án trong **Visual Studio Code + PlatformIO**.  
3. Upload code vào ESP32:
   ```bash
   pio run --target upload
Mở Serial Monitor:

bash
Sao chép mã
pio device monitor
Quan sát giá trị ánh sáng hiển thị dạng số (0–4095).

0 → tối hoàn toàn

4095 → sáng mạnh

Vẽ đồ thị ánh sáng theo thời gian (Teleplot)
Bạn có thể dùng công cụ Teleplot để xem đồ thị cường độ sáng trực tiếp trong VSCode:

Cài extension:
👉 Teleplot trên VSCode Marketplace

Trong code, ESP32 gửi dữ liệu qua Serial, ví dụ:

cpp
Sao chép mã
Serial.printf(">LDR:%d\n", ldrValue);
Mở Teleplot → Connect to Serial Port
Bạn sẽ thấy đồ thị ánh sáng thay đổi theo thời gian thực.

Cấu trúc thư mục
yaml
Sao chép mã
ESP32_LDR_Teleplot/
│
├─ platformio.ini        <-- Cấu hình PlatformIO
├─ README.md             <-- Tài liệu dự án (file này)
└─ src/
   └─ main.cpp           <-- Code chính
Tính năng chính
Đọc tín hiệu ánh sáng từ cảm biến LDR.

Hiển thị giá trị ADC (0–4095) lên Serial.

Điều khiển LED bật/tắt tùy theo độ sáng.

Có thể hiển thị dữ liệu đồ thị với Teleplot.

Chạy trực tiếp trên PlatformIO (ESP32 + Arduino).

GitHub
Đây là dự án mã nguồn mở, có thể được public lên GitHub để chia sẻ.
File README.md này sẽ hiển thị trên trang chính của repo khi public.

Tác giả
Nguyễn Minh Hiếu
