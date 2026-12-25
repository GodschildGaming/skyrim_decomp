// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1127ee0 Record1127ee0::Record1127ee0
// 0x1127f20 Record1127f20::Record1127f20
// Adapted bodies: none
#include "Record1127ee0.h"

// Sets up an empty record of kind 4: clears the values at 0x18 and 0x80 and moves the state from 2 to 1.
Record1127ee0::Record1127ee0() :
    RecordBase1127ee0(4, sizeof(Record1127ee0))
{
    unk18 = 0;
    unk80 = 0;
    state = kState1;
}

// Sets up an empty record of kind 5: clears the values at 0x18, 0x50 and 0x88, stores the size and the kind and
// moves the state from 2 to 1.
Record1127f20::Record1127f20() :
    unk50(0)
{
    unk18 = 0;
    unk88 = 0;
    byteSize = sizeof(Record1127f20);
    state = kState1;
    kind = 5;
}
