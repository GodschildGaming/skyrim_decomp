// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3aa050 Function3aa050
// Adapted bodies: none
#include "FreeFunction_3aa050.h"

// Stores a_value into field fB6, fB7, or fB8 for slot 1, 2, or 3 respectively.
void Function3aa050(Obj3aa050* a_obj, std::uint32_t a_slot, std::uint8_t a_value)
{
    switch (a_slot) {
    case 1u:
        a_obj->fB6 = a_value;
        break;
    case 2u:
        a_obj->fB7 = a_value;
        break;
    case 3u:
        a_obj->fB8 = a_value;
        break;
    default:
        break;
    }
}
