// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x738810 CopyBlock738810
// CI hash: 0x738810 ?CopyBlock738810@@YAXPEAUBlock738810@@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_738810.h"

// Copies the twelve values of the source, if there is one.
void CopyBlock738810(Block738810* a_target, const Block738810* a_source)
{
    if (a_source) {
        a_target->values[0] = a_source->values[0];
        a_target->values[1] = a_source->values[1];
        a_target->values[2] = a_source->values[2];
        a_target->values[3] = a_source->values[3];
        a_target->values[4] = a_source->values[4];
        a_target->values[5] = a_source->values[5];
        a_target->values[6] = a_source->values[6];
        a_target->values[7] = a_source->values[7];
        a_target->values[8] = a_source->values[8];
        a_target->values[9] = a_source->values[9];
        a_target->values[10] = a_source->values[10];
        a_target->values[11] = a_source->values[11];
    }
}
