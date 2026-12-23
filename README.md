<p align="center">
  <img src="assets/banner.png" alt="Suite Universitaria: C++, C#/.NET, IoT y FPGA" width="100%" />
</p>

# IoT, Embedded Firmware & FPGA Systems

Prototipos de firmware para microcontroladores (**Arduino / ESP32**), automatización **Smart Home**, laboratorios de sensores y diseño de lógica digital sintetizable (**VHDL / Vivado**) desarrollados durante la **Ingeniería en Ciberseguridad (INTEC)**.

## Módulos incluidos

### Firmware IoT y Arduino (`firmware/`)

| Archivo / Carpeta | Tecnología | Descripción |
| :--- | :--- | :--- |
| **`Smart_house_code/Smart_house_code.ino`** | Arduino · Domótica | Sistema domótico de control de sensores y actuadores para hogar inteligente. |
| **`Comandos_por_el_serial_RGB.ino`** | Arduino · Serial | Controlador de iluminación RGB mediante comandos por puerto serial en tiempo real. |
| **`Actividad_2.ino`** | Arduino · Seguridad | Lógica de monitoreo ambiental y alertas. |
| **`Arduino-Labs-INTEC/barraLed.ino`** | Arduino · `IMC207` | Control secuencial de barra de LEDs. |
| **`Arduino-Labs-INTEC/distanciapruebasemi.ino`** | Arduino · `IMC207` | Lectura y validación con sensor ultrasónico de distancia. |
| **`Arduino-Labs-INTEC/RGBled.ino`** | Arduino · `IMC207` | Modulación PWM para LED RGB. |
| **`Arduino-Labs-INTEC/step.ino`** | Arduino · `IMC207` | Control de motor paso a paso (stepper). |

### Hardware y Lógica Digital (`hardware-fpga/`)

| Archivo | Tecnología | Descripción |
| :--- | :--- | :--- |
| **`SumaR.vhd`** | VHDL · Xilinx Vivado | Módulo sumador/restador binario sintetizable para arquitectura del computador. |

## Requisitos

- **Arduino IDE** o **PlatformIO** (para archivos `.ino` en Arduino UNO / Mega / ESP32).
- **Xilinx Vivado** o simulador VHDL compatible (para `SumaR.vhd`).

---

*Portafolio técnico de [Luis Daniel Méndez Sosa](https://linkedin.com/in/ldmsboy) · Ingeniero en Ciberseguridad (INTEC).*
