// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe75fd0 Functione75fd0
// Adapted bodies: none
#include "FreeFunction_e75fd0.h"

// Increment current08 and notify FnAdvanceE75fd0 while current08 is below limit10.
void Functione75fd0(CursorE75fd0* a_cursor)
{
    if (a_cursor->current08 < a_cursor->limit10) {
        ++a_cursor->current08;
        FnAdvanceE75fd0(a_cursor);
    }
}
