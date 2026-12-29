# MF40-R12.75AW

Col0–5 use PF1, PF0, PC15, PC14, PC13 and PA3, and Col12 uses PB5. Row0–3 use PB11, PB10, PB6 and PB4. LED1–4 use PB0, PB1, PA15 and PB3. The MCU runs on its internal clock, and PA14 stays free for SWCLK.

The USB VID/PID for R12.75AW is `0x4D46/0x12A7`. Load [`via.json`](via.json) from this folder in the VIA **Design** tab.

```sh
qmk compile -kb myfi/mf40_r12_75aw -km default
qmk compile -kb myfi/mf40_r12_75aw -km myfi
```
