// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1427f30 VectorCopy1427f30::VectorCopy1427f30
// CI hash: 0x1427f30 ??0VectorCopy1427f30@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "VectorCopy1427f30.h"

// Gets storage for as many elements as the other vector holds and copies them; a throwing copy frees the storage.
VectorCopy1427f30::VectorCopy1427f30(const VectorCopy1427f30& a_other)
{
    Element1427f30*& myFirst = First();
    Element1427f30*& myLast = Last();
    Element1427f30*& myEnd = End();
    myFirst = nullptr;
    myLast = nullptr;
    myEnd = nullptr;
    const std::size_t count = static_cast<std::size_t>(a_other.last - a_other.first);
    if (count == 0) {
        return;
    }
    if (count > static_cast<std::size_t>(-1) / sizeof(Element1427f30)) {
        LengthError();
    }
    myFirst = static_cast<Element1427f30*>(g_allocator3356368.acquire(count * sizeof(Element1427f30)));
    myLast = myFirst;
    myEnd = myFirst + count;
    try {
        myLast = Ucopy(a_other.first, a_other.last, myFirst);
    } catch (...) {
        Tidy();
        throw;
    }
}
