// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x60b5e0 Record_60b5e0::Record_60b5e0
// CI hash: 0x60b5e0 ??0Record_60b5e0@@QEAA@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_60b5e0.h"

// Construct the three pairs in place and initialize the record with no selection.
Record_60b5e0::Record_60b5e0(void* source) : owner(source)
{
    prepare_60b5e0(&first);
    index = -1;
}
