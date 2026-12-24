// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2c5f20 Function2c5f20
// CI hash: 0x2c5f20 ?Function2c5f20@@YAPEAUSettings2c5f20@@PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_2c5f20.h"

// Initialize the settings with all low mask bits enabled.
Settings2c5f20* Function2c5f20(Settings2c5f20* settings)
{
    settings->values[0] = 1200;
    settings->values[1] = 800000;
    settings->values[2] = 100;
    settings->values[3] = 15;
    settings->mask = UINT32_MAX;
    settings->count = 8;
    return settings;
}
