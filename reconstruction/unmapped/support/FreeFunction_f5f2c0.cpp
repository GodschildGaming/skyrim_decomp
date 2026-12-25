// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf5f2c0 Functionf5f2c0
// Adapted bodies: none
#include "FreeFunction_f5f2c0.h"

// Rebuilds elems48 and ptrs58 to hold at least a_cap entries, copying existing pointers.
void Functionf5f2c0(ObjF5f2c0* a_self, std::uint16_t a_cap, std::uint16_t a_arg)
{
    const std::uint16_t oldCap = a_self->cap50;
    if (oldCap >= a_cap) {
        return;
    }

    void** oldPtrs = a_self->ptrs58;
    if (a_self->elems48 != nullptr) {
        delete[] a_self->elems48;
    }
    a_self->elems48 = nullptr;
    a_self->ptrs58 = nullptr;
    HelperF5f380(a_self, a_cap, a_arg);

    for (std::uint16_t i = 0; i < oldCap; ++i) {
        a_self->ptrs58[i] = oldPtrs[i];
    }
    HelperEaca30(oldPtrs);
}
