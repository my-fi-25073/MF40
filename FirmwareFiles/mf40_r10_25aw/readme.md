# MF40-R10.25AW firmware

[VIA](via.json) · [default](keymaps/default/keymap.c)

**Enter** in VIA switches between 1.25u + 1u and mISO. **Bottom Row** switches between 1.25u ×3 + 2.75u + 1.25u ×3 and 1u + 1u + 6.25u + 1u + 1u.

Hold Z or . for Shift. Fn1 opens numbers and symbols, and Fn2 opens function keys and arrows.

## QMK

`qmk_firmware/keyboards/myfi/mf40_r10_25aw/`

```sh
qmk compile -kb myfi/mf40_r10_25aw -km default
```
