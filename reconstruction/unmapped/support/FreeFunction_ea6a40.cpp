// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xea6a40 Functionea6a40
// CI hash: 0xea6a40 ?Functionea6a40@@YAIPEAX@Z
// Adapted bodies: the compared body, from its twin 0xea8000 (reconstruction/unmapped/support/FreeFunction_ea8000.cpp)
#include "FreeFunction_ea6a40.h"

// Stores the pointer in the first free slot and returns 0, or returns an error code when all eight are taken.
std::uint32_t Functionea6a40(void* a_ptr)
{
    for (std::int32_t i = 0; i < 8; ++i) {
        void*& slot = gSlotsEA8000[i];
        if (slot == nullptr) {
            slot = a_ptr;
            return 0;
        }
    }
    return 0x80010037u;
}
