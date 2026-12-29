# MF40-R10.5AW firmware

[VIA](via.json) · [default](keymaps/default/keymap.c)

Choose Split or ISO Enter and a 6u, 3u + 3u or 4.5u spacebar in VIA. ISO shares Backspace.

Hold Z or . for Shift. Fn1 opens numbers and symbols, and Fn2 opens function keys and arrows.

## QMK

`qmk_firmware/keyboards/myfi/mf40_r10_5aw/`

```sh
qmk compile -kb myfi/mf40_r10_5aw -km default
```

Hold Space (left Space on split) for Fn2. Fn2 + O sends P on ISO.
