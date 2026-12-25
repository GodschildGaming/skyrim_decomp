// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x26d190 Function26d190
// CI hash: 0x26d190 ?Function26d190@@YAIH@Z
// Adapted bodies: none
#include "FreeFunction_26d190.h"

// Returns a_value when it is one of the single bits of the low byte, and kFlag01 for every other value.
std::uint32_t Function26d190(std::int32_t a_value)
{
    std::uint32_t result = kFlag01;
    switch (a_value) {
    case kFlag01:
        result = kFlag01;
        break;
    case kFlag02:
        result = kFlag02;
        break;
    case kFlag04:
        result = kFlag04;
        break;
    case kFlag08:
        result = kFlag08;
        break;
    case kFlag10:
        result = kFlag10;
        break;
    case kFlag20:
        result = kFlag20;
        break;
    case kFlag40:
        result = kFlag40;
        break;
    case kFlag80:
        result = kFlag80;
        break;
    }
    return result;
}
