// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4e6ac0 Function4e6ac0::Function4e6ac0
// CI hash: 0x4e6ac0 ??0Function4e6ac0@@QEAA@AEBU0@@Z
// Adapted bodies: none.
#include "FreeFunction_4e6ac0.h"

// Construct both lists and copy the associated scalar fields.
Function4e6ac0::Function4e6ac0(const Function4e6ac0& source)
    : a(0), b(0), c(0), d(0), e(0), f(0)
{
    copyFirst_4e6ac0(&source.first, &first);
    copySecond_4e6ac0(&source.second, &second);
    a = source.a;
    b = source.b;
    c = source.c;
    d = source.d;
    e = source.e;
    f = source.f;
}
