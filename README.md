
# Arduino Otomatik Çöp Kutusu
Arduino Uno, HC-SR04 ultrasonik mesafe sensörü ve SG90 mikro servo motor kullanılarak geliştirilmiş temassız otomatik çöp kutusu prototipi.

## Kullanılan Malzemeler
- Arduino Uno
- HC-SR04 Ultrasonik Mesafe Sensörü
- SG90 Mikro Servo Motor
- Jumper kablolar ve mekanik kapak bağlantısı

## Pin Bağlantıları
- **SG90 Servo Sinyal:** Pin 6 (PWM)
- **HC-SR04 Trig:** Pin 9
- **HC-SR04 Echo:** Pin 10

## Çalışma Mantığı
Sensör önündeki mesafe 20 cm'nin altına düştüğünde SG90 servo motor, mekanik kol aracılığıyla kapağı 90° açar. Yaklaşık 3 saniye bekledikten sonra tekrar 0° konumuna dönerek kapağı kapatır.

## Demo Video
https://github.com/user-attachments/assets/ce0df49c-460e-43d4-b515-4193699a047d
