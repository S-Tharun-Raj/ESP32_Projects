# Experiment 04: Multi-Mode LED State Machine (ESP-IDF)

- **Hardware:** ESP32 DevKit V1 (Built-in LED on `GPIO 2`, BOOT button on `GPIO 0`)
- **Framework:** ESP-IDF (FreeRTOS `vTaskDelay` + `driver/gpio.h`)
- **Behavior:** Implements a 3-state machine (`mode = (mode + 1) % 3`) using falling-edge detection (`1 → 0`) with a 25 ms debounce delay. Each press of the BOOT button cycles `GPIO 2` through **OFF** (Mode 0), **Solid ON** (Mode 1), and **Blinking at 500 ms** (Mode 2).

https://github.com/user-attachments/assets/988751cd-8709-4f50-9e7e-facd47b09ef7


