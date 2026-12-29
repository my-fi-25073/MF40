# MF40-R12AW firmware

[VIA](via.json) · [default](keymaps/default/keymap.c) · [myfi](keymaps/myfi/keymap.c)

**Mod Style** in VIA sets the spacebar to 4.5u, 5u, 7u or 2u + 1u + 2u.

Split Right Shift uses 2,9 and 2,11. The bottom-right switch remains at 3,11.

## QMK

`qmk_firmware/keyboards/myfi/mf40_r12aw/`

```sh
qmk compile -kb myfi/mf40_r12aw -km default
qmk compile -kb myfi/mf40_r12aw -km myfi
```
