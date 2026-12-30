# MF40-R13CW firmware

[Default keymap](keymaps/default/keymap.c) · [VIA keymap](keymaps/via/keymap.c) · [VIA definition](via.json) · [Layouts](../../layouts/MF40-R13CW/README.md)

Both builds use the same two starting layers. Hold the third key on the bottom row for numbers, function keys and navigation. The two halves of a split spacebar start as Space and can be remapped separately in VIA.

The 47 matrix inputs cover 59 switch positions. MAE shares the Enter input at row 1, column 11. On row 3 the 6U bar uses column 5, the 3U pair uses columns 4 and 7, the 4.5U and 1.5U pair uses 4 and 8, and the 5U and 1U pair uses 5 and 8. Column and row numbers start at zero.

The optional active-high indicators show Caps Lock (LED1, PB0), Num Lock (LED2, PB1), Scroll Lock (LED3, PB5) and layer 1 (LED4, PB6).

## QMK

```sh
qmk compile -kb myfi/mf40_r13cw -km default
qmk compile -kb myfi/mf40_r13cw -km via
```

For VIA, flash the via build and load the definition above. Choose the Backspace / Enter, Right Shift, Space and Right modifiers options that match the installed switches.
