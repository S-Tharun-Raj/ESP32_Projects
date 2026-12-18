# Experiment 02: BOOT Button & Onboard LED Control (ESP-IDF)

* **Hardware:** ESP32 DevKit V1 (Built-in LED on `GPIO 2`, BOOT button on `GPIO 0`)
* **Framework:** ESP-IDF (FreeRTOS `vTaskDelay` + `driver/gpio.h`)
* **Behavior:** Polls `GPIO 0` (Active-LOW) every 100 ms; LED turns ON when pressed and OFF when released.

https://github.com/user-attachments/assets/61e04cde-4b0b-4177-87d8-e884cee03544


