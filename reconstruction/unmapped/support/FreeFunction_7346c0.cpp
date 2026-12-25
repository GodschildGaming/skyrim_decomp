// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7346c0 Function7346c0
// Adapted bodies: none
#include "FreeFunction_7346c0.h"

// Serializes the form, optional inventory index, flag byte, and trailing sub-object into the save buffer.
void Function7346c0(Self_7346c0* a_self, SaveBuf_7346c0* a_buf)
{
    // NOTE: original dereferences a_self and a_buf without null checks.
    Ref_7346c0* ref = a_buf->vtbl00->GetRef18(a_buf);
    SaveForm_7346c0(a_buf, a_self->form08, 0u);

    std::int32_t index = -1;
    if (a_self->ptr10 != nullptr && ref != nullptr) {
        void* inv = GetInv_7346c0(&ref->extra70);
        if (inv != nullptr) {
            index = CalcIdx_7346c0(inv, a_self->form08, a_self->ptr10);
        }
    }

    SaveData_7346c0(a_buf, &index, 4u, 4u, 0u);
    SaveData_7346c0(a_buf, &a_self->flag40, 1u, 1u, 0u);
    SaveExtra_7346c0(&a_self->ptr10, a_buf);
}
