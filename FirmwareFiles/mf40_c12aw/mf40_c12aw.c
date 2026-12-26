// SPDX-License-Identifier: GPL-2.0-or-later
#include "quantum.h"

// Both footprints have alternative anode pads on the same resistor.
void led_init_ports(void) {
    gpio_set_pin_output(B0);
    gpio_set_pin_output(B5);
    gpio_write_pin_low(B0);
    gpio_write_pin_low(B5);
}

void led_update_ports(led_t state) {
    gpio_write_pin(B0, state.caps_lock);
    gpio_write_pin(B5, state.caps_lock);
}
