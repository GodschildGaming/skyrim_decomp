// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7a150 Functionf7a150
// Adapted bodies: none.
#include "FreeFunction_f7a150.h"

// Select one of three values or return the maximum float for an invalid index.
float Functionf7a150(const Valuesf7a150& values, std::uint16_t index)
{
    switch (index) {
    case 0: return values.first;
    case 1: return values.second;
    case 2: return values.third;
    default: return FLT_MAX;
    }
}
