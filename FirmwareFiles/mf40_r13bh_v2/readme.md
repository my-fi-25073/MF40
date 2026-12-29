# MF40-R13BH v2

The firmware uses the 46 wired addresses of the 4 × 13 matrix. The five VIA option groups cover the 108 combinations in `OtherFiles/R13-BH-Placer.json`. Bootmagic uses MX1 (0,0), which is present in every combination.

## USB ID

The board keeps the MF40 VID `0x4D46` and has its own PID, `0x13B2`. Its spacebar addresses and options differ from R13BW, so load [`via.json`](via.json) from this folder.

Use this target only with the R13BH PCB that has U2 at (220, 34.5) mm, rotated 180°. Row0–3 use PA15, PB15, PA3 and PA2 (U2 pins 38, 28, 13 and 12). PA13 and PA14 stay free for SWD, and PC13–PC15 are unused.

```sh
qmk compile -kb myfi/mf40_r13bh_v2 -km default
qmk compile -kb myfi/mf40_r13bh_v2 -km myfi
```

## Keymaps and indicators

Both keymaps have six VIA layers. In `default`, hold the left Alt position for the number layer. In `myfi`, the left and right thumb keys select numbers and function keys. With the 6.25u spacebar, hold Space for the number layer.

LED1–5 show Scroll Lock, Caps Lock, Num Lock, an active layer above 0, and Caps Lock.
