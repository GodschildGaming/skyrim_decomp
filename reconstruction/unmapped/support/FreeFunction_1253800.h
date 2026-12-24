// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1253800, Control_1253800, available, service, enabled_1253800, activate_1253800, unknown, reserved: GUESS(low)
#pragma once

struct Control_1253800 {
    unsigned char unknown[9];
    bool available;
    unsigned char reserved[54];
    void* service;
};

extern "C" unsigned char enabled_1253800;
extern "C" bool activate_1253800(void* service);

bool Function1253800(Control_1253800* control, unsigned char requested);
