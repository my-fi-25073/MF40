# MF40-R13.75AW firmware

[Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c) · [VIA definition](via.json) · [Layouts](../../layouts/MF40-R13.75AW/README.md)

Both builds use the same keymap. Hold Fn or comma for numbers and symbols, or period for function keys and arrows. Fn + right Shift is ↑, and Fn + right Win is ←.

In VIA, choose **Blank ends** or **Ctrl + arrows** under **Bottom Row**. The right Win key shares its input with ←, and both builds start it as Win. For the arrow row, set it to ← in VIA. For the ↓ + Shift keycaps, set right Shift to ↓ and Fn to Shift. Comma and period still open both layers.

LED1 to LED4 (PA0, PA8, PA9, PA10) are active high. In VIA, set each one to a lock key, a layer or a typing effect under **Lighting**.

## QMK

`qmk_firmware/keyboards/myfi/mf40_r13_75aw/`

```sh
qmk compile -kb myfi/mf40_r13_75aw -km default
qmk compile -kb myfi/mf40_r13_75aw -km via
```

For VIA, flash the `via` build and load the definition above.
