// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14a0d60 Function14a0d60
// Adapted bodies: none
#include "FreeFunction_14a0d60.h"

// Move *a_src into a_out->ptr00, clear *a_src, store a_value, and return a_out.
Pair14a0d60* Function14a0d60(Pair14a0d60* a_out, void** a_src, std::uint32_t a_value)
{
    a_out->ptr00 = *a_src;
    *a_src = nullptr;
    a_out->value08 = a_value;
    return a_out;
}
