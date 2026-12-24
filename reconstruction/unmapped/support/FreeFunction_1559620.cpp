// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1559620 Function1559620
// Adapted bodies: none.
#include "FreeFunction_1559620.h"

// Leave the buffer untouched for unknown kinds.
static inline void Select_1559620(char* buffer, unsigned capacity, unsigned kind)
{
    switch (kind & ~0x10000u) {
    case 0:
        Write_1559620(buffer, capacity, g_zero_1559620);
        return;
    case 1:
        Write_1559620(buffer, capacity, g_one_1559620);
        return;
    }
}

// Ignore the modifier flag and write the label for either recognized kind.
void Function1559620(unsigned kind, char* buffer, unsigned capacity)
{
    Select_1559620(buffer, capacity, kind);
}
