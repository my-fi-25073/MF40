# MF40-R13AH / R13AHV v2

Use this target for both boards with rows on PB5, PB2, PB7 and PB6 and Col0–4 on PA3–7. LED1–4 use PB0, PB1, PB3 and PB4. The original boards use `myfi/mf40_r13ah`.

Both H variants share 47 matrix addresses, the [VIA definition](via.json) and the v2 keymaps. Keep the sibling `mf40_r13ah` directory alongside this target for the linked sources.

```sh
qmk compile -kb myfi/mf40_r13ah_v2 -km default
qmk compile -kb myfi/mf40_r13ah_v2 -km myfi
```
