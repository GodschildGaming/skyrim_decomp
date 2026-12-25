// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x141d960 Function141d960
// Adapted bodies: none.
#include "FreeFunction_141d960.h"

// Assign a non-null string or report the missing input.
void* Function141d960(void* dest, const char* source)
{
    if (!source) {
        if (Disabled141d960(Channel141d960, 3))
            return dest;
        if (Logging141d960() && Level141d960(Channel141d960) <= 3)
            Log141d960(3, Format141d960, Message141d960);
        if (Enabled141d960(3, Channel141d960))
            Report141d960(3, Format141d960, Message141d960);
    } else {
        Assign141d960(dest, source, Length141d960(source));
    }
    return dest;
}
