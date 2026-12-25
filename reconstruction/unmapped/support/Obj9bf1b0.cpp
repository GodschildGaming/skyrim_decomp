// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9bf1b0 Obj9bf1b0::Function9bf1b0
// CI hash: 0x9bf1b0 ?Function9bf1b0@Obj9bf1b0@@QEBAIAEBUEntry9bf1b0@@@Z
// Adapted bodies: none
#include "Obj9bf1b0.h"

// Hands the entry to the visitor when its key and at least one pointer of its value are set; always returns 1.
std::uint32_t Obj9bf1b0::Function9bf1b0(const Entry9bf1b0& a_entry) const
{
    if (a_entry.key && a_entry.value.HasAny()) {
        visitor->Slot09(context, a_entry.key, a_entry.value);
    }
    return 1;
}
