// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit for 0x15a6ad0 (unmapped/support/FreeFunction_15a6ad0), as one template for three element types
// SPDX-License-Identifier: CC0-1.0
// 0x29e120 ResizeArray<Element29e120>::Resize
// 0x39ee30 ResizeArray<Element39ee30>::Resize
// 0x1006fe0 ResizeArray<Element1006fe0>::Resize
// CI hash: 0x29e120 ?Resize@?$ResizeArray@UElement29e120@@@@QEAA_NI@Z
// CI hash: 0x39ee30 ?Resize@?$ResizeArray@UElement39ee30@@@@QEAA_NI@Z
// CI hash: 0x1006fe0 ?Resize@?$ResizeArray@UElement1006fe0@@@@QEAA_NI@Z
// Adapted bodies: ResizeArray_15a6ad0, from unmapped/support/FreeFunction_15a6ad0.cpp
#include "ResizeArray_29e120.h"

// Gives the array a_newSize elements: it gets storage when it needs more, and new elements are default-constructed.
template <class Element>
bool ResizeArray<Element>::Resize(std::uint32_t a_newSize)
{
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == size) {
            // NOTE: original sets the flag again here, though it is already set; there is nothing to construct.
            ok = true;
        } else if (a_newSize > capacity) {
            if (capacity == 0) {
                ok = ArrayAlloc_ce0cd0(this, a_newSize, sizeof(Element));
            } else {
                ok = ArrayRealloc_ce0d50(this, a_newSize, size, 0, 0, sizeof(Element));
            }
            if (ok) {
                Construct(size, a_newSize - size);
            }
        } else if (a_newSize >= size) {
            ConstructInPlace(size, a_newSize - size);
        }
    }
    if (ok) {
        size = a_newSize;
    }
    return ok;
}

template bool ResizeArray<Element29e120>::Resize(std::uint32_t a_newSize);
template bool ResizeArray<Element39ee30>::Resize(std::uint32_t a_newSize);
template bool ResizeArray<Element1006fe0>::Resize(std::uint32_t a_newSize);
