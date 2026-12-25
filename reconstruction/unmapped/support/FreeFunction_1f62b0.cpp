// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EscapeName_1f62b0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1f62b0 EscapeName_1f62b0
// CI hash: 0x1f62b0 ?EscapeName_1f62b0@@YAXPEBDPEAD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_1_o2.cpp:599
// Adapted bodies: EscapeName_1f62b0.
#include "FreeFunction_1f62b0.h"

#include <cstring>

// Every code starts and ends with a percent sign; the target must have room for the longest result.
void EscapeName_1f62b0(const char* a_source, char* a_target)
{
    const std::size_t length = std::strlen(a_source);
    std::uint32_t written = 0;
    for (std::uint32_t i = 0; i < length; ++i) {
        switch (a_source[i]) {
        case ' ':
            a_target[written++] = '%';
            a_target[written++] = 'S';
            a_target[written++] = 'P';
            a_target[written++] = 'C';
            a_target[written++] = '%';
            break;
        case '[':
            a_target[written++] = '%';
            a_target[written++] = 'L';
            a_target[written++] = 'B';
            a_target[written++] = 'R';
            a_target[written++] = '%';
            break;
        case ']':
            a_target[written++] = '%';
            a_target[written++] = 'R';
            a_target[written++] = 'B';
            a_target[written++] = 'R';
            a_target[written++] = '%';
            break;
        default:
            a_target[written++] = a_source[i];
            break;
        }
    }
    a_target[written] = 0;
}
