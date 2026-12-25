// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1190060 Function1190060
// Adapted bodies: none
#include "FreeFunction_1190060.h"

// Stores ptr18, mode28, and val34, clears flag60, and sets size2C according to a_mode.
void Function1190060(Obj1190060* a_self, void* a_ptr, std::uint32_t a_val, std::uint32_t a_mode)
{
    a_self->ptr18 = a_ptr;
    a_self->mode28 = a_mode;
    a_self->val34 = a_val;
    a_self->flag60 = false;
    a_self->size2C = 4;
    switch (a_mode) {
    case 0:
        a_self->size2C = 0;
        break;
    case 3:
        a_self->size2C = 8;
        break;
    case 4:
        a_self->size2C = 12;
        break;
    default:
        break;
    }
}
