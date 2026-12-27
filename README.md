# STM32 Blue Pill - Push Button Controlled LED

**Student Name:** S. K. Tamizh Ezhilan  
**Course:** Fundamental Foundations - Embedded Systems (Day 16-20 Minor Project)  
**Date:** December 27, 2026  

## 1. Objective
To interface a push button and LED with the STM32 Blue Pill (STM32F103C8T6) microcontroller using basic GPIO polling (no interrupts or timers).

## 2. GPIO Pin Configuration
| Component | STM32 Pin | Pin Mode | Notes |
| :--- | :--- | :--- | :--- |
| Push Button | `PA0` | `INPUT_PULLUP` | Wired to `GND` (`LOW` when pressed) |
| LED (Onboard) | `PC13` | `OUTPUT` | Active-low (`LOW` = ON, `HIGH` = OFF) |

## 3. Circuit Diagram
```text
3.3V ----[ 220Ω ]----|>|---- PC13 (Onboard Blue Pill LED)
                      LED

PA0  ----------------/ /----- GND   (Internal pull-up enabled)
