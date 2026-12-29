# MF40-R13AH firmware

For the original R13AH PCB with rows on PB10, PB11, PA3 and PA0. The current R13AH and R13AHV boards use [`myfi/mf40_r13ah_v2`](../mf40_r13ah_v2/readme.md).

[VIA](via.json) · [default](keymaps/default/keymap.c) · [myfi](keymaps/myfi/keymap.c)

In `myfi`, the keys flanking the spacebar are **Lower** (numbers and arrows) and **Raise** (F1–F12).

## QMK

`qmk_firmware/keyboards/myfi/mf40_r13ah/`

```sh
qmk compile -kb myfi/mf40_r13ah -km default
qmk compile -kb myfi/mf40_r13ah -km myfi
```
