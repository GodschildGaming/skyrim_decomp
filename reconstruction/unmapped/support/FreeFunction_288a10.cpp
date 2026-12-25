// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x288a10 Function288a10
// Adapted bodies: none
#include "FreeFunction_288a10.h"

// Initializes the configuration block with default numeric, scale, and color values and returns it.
Config288a10* Function288a10(Config288a10* config)
{
    config->field00 = 0;
    config->field08 = 0;
    config->field10 = 500.0f;
    config->field14 = 2000.0f;
    config->field18 = 0;
    config->field1C = 1.0f;
    config->field20 = 1.0f;
    config->field24 = 0;
    config->field28 = -1;
    config->field2C = -1;
    config->field30 = 0xFF050000u;
    config->field34 = 0;
    return config;
}
