# Arduino Otomatik Çöp Kutusu

Arduino Uno, HC-SR04 ultrasonik mesafe sensörü ve SG90 mikro servo motor kullanılarak geliştirilmiş temassız otomatik çöp kutusu prototipi.

## Kullanılan Malzemeler
- Arduino Uno
- HC-SR04 Ultrasonik Mesafe Sensörü
- SG90 Mikro Servo Motor
- Jumper kablolar ve mekanik kapak bağlantısı
- USB kablo (5V besleme ve programlama)

# Arduino Otomatik Çöp Kutusu

Arduino Uno, HC-SR04 ultrasonik mesafe sensörü ve SG90 mikro servo motor kullanılarak geliştirilmiş temassız otomatik çöp kutusu prototipi.

## Kullanılan Malzemeler
- Arduino Uno
- HC-SR04 Ultrasonik Mesafe Sensörü
- SG90 Mikro Servo Motor
- Jumper kablolar ve mekanik kapak bağlantısı
- USB kablo (5V besleme ve programlama)

## Pin Bağlantıları

| Bileşen | Bileşen Pini | Arduino Uno Pini |
| :--- | :--- | :--- |
| **HC-SR04 Ultrasonik Sensör** | VCC | 5V |
| **HC-SR04 Ultrasonik Sensör** | GND | GND |
| **HC-SR04 Ultrasonik Sensör** | Trig | Dijital Pin 9 |
| **HC-SR04 Ultrasonik Sensör** | Echo | Dijital Pin 10 |
| **SG90 Mikro Servo Motor** | VCC (Kırmızı) | 5V |
| **SG90 Mikro Servo Motor** | GND (Kahverengi) | GND |
| **SG90 Mikro Servo Motor** | Sinyal (Turuncu) | Dijital Pin 6 (PWM) |

*Not: Sistem USB üzerinden 5V ile beslenmektedir; sensör ve servo motorun 5V/GND hatları ortak bağlanmıştır.*

## Çalışma Mantığı
1. HC-SR04 sensörü düzenli aralıklarla önündeki mesafeyi ölçer.
2. Mesafe **20 cm**'nin altına düştüğünde *(hatalı `0` okumaları filtrelenerek)* SG90 servo motor mekanik kol aracılığıyla kapağı **90°** konumuna getirip açar.
3. Kapak yaklaşık **3 saniye** açık kaldıktan sonra servo tekrar **0°** konumuna dönerek kapağı kapatır.

## Kurulum
- Kod **Arduino IDE** üzerinden doğrudan **Arduino Uno** kartına yüklenebilir.
- Yalnızca Arduino IDE ile yerleşik gelen `Servo.h` kütüphanesini kullanır, harici kütüphane kurulumu gerektirmez.

## Demo Video
https://github.com/user-attachments/assets/ce0df49c-460e-43d4-b515-4193699a047d

## Demo Video
https://github.com/user-attachments/assets/ce0df49c-460e-43d4-b515-4193699a047d
