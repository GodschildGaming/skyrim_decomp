// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x34c350 Function34c350
// Adapted bodies: none
#include "FreeFunction_34c350.h"

// Advance *a_index past tab, space, and comma delimiter characters.
void Function34c350(const char* a_text, std::uint32_t* a_index)
{
    for (;;) {
        const char ch = a_text[*a_index];
        if (ch != '\t' && ch != ' ' && ch != ',') {
            break;
        }
        ++(*a_index);
    }
}
