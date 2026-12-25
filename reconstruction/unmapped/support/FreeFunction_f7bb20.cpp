// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf7bb20 Functionf7bb20
// Adapted bodies: none
#include "FreeFunction_f7bb20.h"

static inline void CopyVecF7bb20(Vec3F7bb20* a_dst, const Vec3F7bb20* a_src)
{
    a_dst->x00 = a_src->x00;
    a_dst->y04 = a_src->y04;
    a_dst->z08 = a_src->z08;
}

// Copies *a_vec into vec30 and resets flag50 to 0xFFFF when ptr20 is non-null.
void Functionf7bb20(OwnerF7bb20* a_self, const Vec3F7bb20* a_vec)
{
    CopyVecF7bb20(&a_self->vec30, a_vec);
    if (a_self->ptr20 != nullptr) {
        a_self->flag50 = 0xFFFFu;
    }
}
