// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x128ee60 Function128ee60
// Adapted bodies: none.
#include "FreeFunction_128ee60.h"

// Forwards a_first and a_second to Helper15A983A when a_select is true, otherwise to Helper15A9834.
void Function128ee60(void* a_first, void* a_second, bool a_select)
{
    if (a_select) {
        Helper15A983A(a_first, a_second);
    } else {
        Helper15A9834(a_first, a_second);
    }
}
