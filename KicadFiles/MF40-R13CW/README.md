# [MF40-R13CW](../../README.md)

## [Layout](../../layouts/MF40-R13CW/README.md)

[![MF40-R13CW layout options](../../layouts/MF40-R13CW/multi-layout.png)](../../layouts/MF40-R13CW/multi-layout.json)

Choose one option per color for 72 layouts with 41–45 keys. Gray keys are shared. Red combines Backspace and Enter across two rows. The MAE option leaves a 1U key to its right on each row. Green selects the right Shift arrangement, purple the spacebar and blue the right modifiers.

Keep [MF40-R13CW.kicad_dru](MF40-R13CW.kicad_dru) with the KiCad project. See the [QMK and VIA guide](../../FirmwareFiles/mf40_r13cw/readme.md) for build instructions and indicator assignments.

## Matrix and assembly

The 4 × 13 matrix has 47 inputs across 59 switch positions. Install only the switches for one layout. MX13, MX26 and MX27 share D13. Match the stabilizers to the MAE, 2U, 2.25U and spacebar markings. The two slots between MX30 and MX31 secure the JST cable.

The STM32F072 uses PB7, PB15, PB14 and PA2 for rows 0–3. Columns 0–12 use PA3, PA4, PA5, PA6, PA7, PB2, PB10, PB11, PB12, PB13, PB8, PB9 and PA1 in order.

The controller sits between the third and fourth rows. On the back, the Reset and Boot buttons sit side by side below the Up and period keys, just above the bottom row.

All 47 matrix diodes face the same direction on the back. The front markings identify each stabilizer pair, including the separate 3U bars and the left-aligned 4.5U and 5U options.

All 72 layouts were checked for duplicate inputs. The saved design has no open connections or schematic parity errors. As on other MF40 boards, the production mask and routed edges trim the artwork at pad openings and cable slots. The project uses the MF40 silkscreen check settings.

Case fit, stabilizer retention and solderability have not been tested on a physical build.

## Render

![MF40-R13CW PCB, front, back and angled views](https://cdn.jsdelivr.net/gh/my-fi-25073/MF40@82054a5cb6990ed6e8d05b20dd2746c69d655be7/images/MF40-R13CW-render.png)
