// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// CI hash: 0x11d5690 ??0CountedArray_11d5690@@QEAA@XZ
// 0x11d5690 CountedArray_11d5690::CountedArray_11d5690
// Adapted bodies: none
#include "CountedArray_11d5690.h"

// Starts without references, with an empty array that uses its own storage.
CountedArray_11d5690::CountedArray_11d5690() :
    refCount(0),
    array(),
    unk28(0)
{
}
