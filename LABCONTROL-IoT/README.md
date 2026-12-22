# LABCONTROL IoT

Sistema académico de control de acceso para laboratorios desarrollado con ESP32.

## Descripción
El proyecto identifica estudiantes mediante RFID, muestra información en una pantalla OLED y utiliza señales visuales y sonoras. También contempla el accionamiento de una puerta mediante un servomotor.

## Componentes
- ESP32
- Lector RFID RC522
- Pantalla OLED SSD1306 I2C
- Servomotor SG90
- Buzzer pasivo de 3 pines
- LEDs indicadores

## Estructura
- `codigo/`: programas de prueba y espacio para el programa integrado.
- `evidencias/`: fotografías y videos de pruebas.
- `diagramas/`: diagramas de conexiones.
- `informe/`: informe académico.

## Pines previstos
- RC522: SS 5, RST 4, SCK 18, MISO 19, MOSI 23; alimentación 3.3 V.
- OLED: SDA 21, SCL 22; alimentación 3.3 V.
- Servo: señal GPIO 13; alimentación externa regulada de 5 V y GND común.
- Buzzer: señal GPIO 27 (confirmar el orden de pines y alimentación del módulo).
- LED verde: GPIO 25 con resistencia en serie.
- LED rojo: GPIO 26 con resistencia en serie.

## Estado
En desarrollo. Los archivos de prueba deben ejecutarse por separado. El programa integrado se completará después de verificar el servo y los LEDs.

## Bibliotecas Arduino
- MFRC522
- Adafruit GFX Library
- Adafruit SSD1306
- Adafruit BusIO
- ESP32Servo (para la prueba del servomotor)
