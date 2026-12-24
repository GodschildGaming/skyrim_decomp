// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4e70 Function12b4e70
// Adapted bodies: none.
#include "FreeFunction_12b4e70.h"

// Translate known kinds to indices, using seven for unknown kinds.
int Function12b4e70()
{
    int index = 7;
    switch (ReadKind12b4e70()) {
    case 2: index = 3; break;
    case 3: index = 1; break;
    case 4: index = 2; break;
    case 5: index = 0; break;
    case 6: index = 4; break;
    case 7: index = 5; break;
    }
    return index;
}
