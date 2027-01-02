# PotatoPad

The PotatoPad is a simple hackpad that can be used to control various things and look pretty whilst doing it :3

## Features!

 - Four Cherry MX keyswitches
 - A rotary encoder
 - 8 NeoPixels 0.0
 - A small OLED screen
 - QMK firmware
 - Cool potato-like case

## 3D Printed case

The case was designed in Onshape and has a top and bottom half held together by four M3 screws. The PCB is clamped inside the case with cute little pillars so you don't use too much energy screwing it together ^_^b

![cad model](assets/model.png)

## PCB

The PCB was designed in KiCad and the logo was made in GIMP :]

*schematic:*

![alt text](assets/schematic.png)

*pcb:*

![alt text](assets/pcb.png)

## Firmware

The firmware is made using QMK, and for now acts as a media controller with the rotary encoder changing volume and the keyswitches acting as skip, previous, pause, and play. I will probably add more key layers later on and maybe VIA support. The LEDs just have a nice animation and the OLED shows the current key layer.

## BOM

 - 1 0.91" 128x32 OLED Display
 - 8 WS2812B LEDs
 - 4 Cherry MX keyswitches
 - 4 DSA keycaps
 - 1 EC11 rotary encoder
 - 1 Seeed XIAO RP2040
 - 4 M3 bolts
 - 4 M3x5x4 heatset inserts
 - The PCB
 - The 3D-printed case

## Bye

Hopefully you enjoyed this thrilling README, and now it's time for **you** to go make something!! ₍₍⚞(˶>ᗜ<˶)⚟⁾⁾