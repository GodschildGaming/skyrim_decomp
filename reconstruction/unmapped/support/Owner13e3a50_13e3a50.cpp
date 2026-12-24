// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13e3a50 Owner13e3a50::Function13e3a50
// CI hash: 0x13e3a50 ?Function13e3a50@Owner13e3a50@@SAPEAUElement13e3a50@@PEAU2@00@Z
// Adapted bodies: none.
#include "Owner13e3a50_13e3a50.h"

// Copies [a_first, a_last) onto the range starting at a_dest with the standard copy and returns the end of the
// written range; each element is assigned part by part.
Element13e3a50* Owner13e3a50::Function13e3a50(Element13e3a50* a_first, Element13e3a50* a_last, Element13e3a50* a_dest)
{
    return std::copy(a_first, a_last, a_dest);
}
