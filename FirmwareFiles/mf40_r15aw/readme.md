# MF40-R15AW firmware

[Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c) · [VIA definition](via.json) · [Layouts](../../layouts/MF40-R15AW/README.md)

Both builds use the same keymap. Hold comma for numbers and symbols, or period for function keys and navigation. The three blank keys on the right are Delete, Page Up and Page Down.

VIA has two Right Shift options and three bottom rows, which cover all six layouts. The keymap is set for the 6U arrow layout, and the 3U + 3U row works with it unchanged. The 7U row uses the same switch addresses, so for that row remap the keys right of the spacebar to Alt, Win and Ctrl.

LED1 to LED4 (PA2, PA3, PA15, PB3) are active high. In VIA, set each one to a lock key, a layer or a typing effect under **Lighting**.

## QMK

`qmk_firmware/keyboards/myfi/mf40_r15aw/`

```sh
qmk compile -kb myfi/mf40_r15aw -km default
qmk compile -kb myfi/mf40_r15aw -km via
```

For VIA, flash the `via` build and load the definition above.
