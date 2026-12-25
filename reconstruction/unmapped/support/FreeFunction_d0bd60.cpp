// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0bd60 Functiond0bd60
// CI hash: 0xd0bd60 ?Functiond0bd60@@YAPEAUPaird0bd60@@PEAU1@PEAXPEBUHandled0bd60@@2@Z
// Adapted bodies: none.
#include "FreeFunction_d0bd60.h"

// Initialize a pair of handles and retain each backing owner.
Paird0bd60* Functiond0bd60(Paird0bd60* pair, void* context, const Handled0bd60* first, const Handled0bd60* second)
{
    pair->context = context;
    pair->table = g_tabled0bd60;
    pair->refs = 1;
    CopyHandled0bd60(pair->first, *first);
    CopyHandled0bd60(pair->second, *second);
    return pair;
}
