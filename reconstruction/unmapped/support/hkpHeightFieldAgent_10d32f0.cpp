// Source exposure: binary-analysis (the pinned image listing and the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x10d32f0 hkpHeightFieldAgent::Function10d32f0
// Adapted bodies: none.
// CI hash: 0x10d32f0 ?Function10d32f0@hkpHeightFieldAgent@@UEAAXPEAX@Z
#include "hkpHeightFieldAgent_10d32f0.h"

// When handler is set, calls slot 05 of handler with each entry of ids other than 0xFFFF and a_arg, in order.
// Then, in every case, deletes this object.
void hkpHeightFieldAgent::Function10d32f0(void* a_arg)
{
    if (handler) {
        for (std::int32_t i = 0; i < idCount; ++i) {
            if (ids[i] != kNoId10d32f0) {
                handler->Unk_05(ids[i], a_arg);
            }
        }
    }
    delete this;
}
