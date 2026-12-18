# Experiment 03: BOOT Button Toggle LED with Edge Detection (ESP-IDF)

- **Hardware:** ESP32 DevKit V1 (Built-in LED on `GPIO 2`, BOOT button on `GPIO 0`)
- **Framework:** ESP-IDF (FreeRTOS `vTaskDelay` + `driver/gpio.h`)
- **Behavior:** Uses falling-edge detection (`1 → 0`) with a 25 ms polling/debounce delay to toggle `GPIO 2` ON and OFF with each single press of the BOOT button, while printing state changes over serial.

https://github.com/user-attachments/assets/b924eeb4-2555-45e7-b0fe-28e150e180e2

