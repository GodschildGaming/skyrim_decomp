// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125d4d0 Function125d4d0
// Adapted bodies: none
#include "FreeFunction_125d4d0.h"

// Maps a 64-bit mode code into a 0-4 level index stored at offset 0x130.
void Function125d4d0(ConfigObj_125d4d0* a_obj, std::uint64_t a_code)
{
    switch (a_code) {
    case 2u:
        a_obj->level130 = 1u;
        break;
    case 3u:
        a_obj->level130 = 2u;
        break;
    case 4u:
        a_obj->level130 = 3u;
        break;
    case 5u:
        a_obj->level130 = 4u;
        break;
    default:
        a_obj->level130 = 0u;
        break;
    }
}
