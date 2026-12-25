// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7aca20 Obj7aca20::~Obj7aca20
// CI hash: 0x7aca20 ??1Obj7aca20@@QEAA@XZ
// Adapted bodies: none
#include "Obj7aca20.h"

// Asks the held object for its references left (an assumption, see the header) and deletes it when there are none.
Obj7aca20::~Obj7aca20()
{
    Target7aca20* held = unk00;
    if (held && held->Function18() == 0) {
        delete held;
    }
}
