// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec0370 Functionec0370
// CI hash: 0xec0370 ?Functionec0370@@YAIPEAX000@Z
// Adapted bodies: none.
#include "FreeFunction_ec0370.h"

// Run the operation on a scoped handle and translate any system error.
unsigned Functionec0370(void* source, void* a, void* b, void* c)
{
    Scopeec0370 scope(source, 1, 0, false, nullptr);
    unsigned status = scope.status & 0x5fffffff;
    if (!status && !Invokeec0370(scope.handle, a, b, c))
        status = Translateec0370(Lastec0370());
    return status;
}
