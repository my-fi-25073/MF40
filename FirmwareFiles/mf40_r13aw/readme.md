# MF40-R13AW firmware

[VIA](via.json) · [default](keymaps/default/keymap.c) · [myfi](keymaps/myfi/keymap.c)

With the four-piece split, `myfi` gives you **Lower · Space · Space · Raise** from left to right. All four keys send Space in `default`.

## QMK

`qmk_firmware/keyboards/myfi/mf40_r13aw/`

```sh
qmk compile -kb myfi/mf40_r13aw -km default
qmk compile -kb myfi/mf40_r13aw -km myfi
```
