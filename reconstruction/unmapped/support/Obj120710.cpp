// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x120710 Obj120710::Assign
// CI hash: 0x120710 ?Assign@Obj120710@@QEAAXAEBV1@@Z
// Adapted bodies: none.
#include "Obj120710.h"

// Takes over the value of another object.
void Obj120710::Assign(const Obj120710& a_other)
{
    unk00 = a_other.unk00;
}
