// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5e8af0, Target5e8af0, reserved, property, g_source5e8af0, g_scale5e8af0, g_previous5e8af0, g_threshold5e8af0, Read5e8af0, Find5e8af0, Bind5e8af0, Set5e8af0: GUESS(low)
#pragma once

#include <cstdint>
#include <cmath>

struct Target5e8af0 {
    std::uint8_t reserved[48];
    void* property;
};

extern "C" void* g_source5e8af0;
extern "C" float g_scale5e8af0;
extern "C" float g_previous5e8af0;
extern "C" const float g_threshold5e8af0;
extern "C" float Read5e8af0(void*);
extern "C" Target5e8af0* Find5e8af0(unsigned);
extern "C" void Bind5e8af0(void**, void**);
extern "C" void Set5e8af0(void**, float);

void Function5e8af0();
