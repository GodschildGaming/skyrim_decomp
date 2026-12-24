// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x13cb90 Owner13cb90::Ucopy
// CI hash: 0x13cb90 ?Ucopy@Owner13cb90@@QEAAPEAVElement13cb90@@PEAV2@00@Z
// Adapted bodies: none.
#include "Owner13cb90_13cb90.h"

#include <new>

// Builds a copy of each element of the range in the destination; if one throws, the ones built so far are destroyed.
Element13cb90* Owner13cb90::Ucopy(Element13cb90* a_first, Element13cb90* a_last, Element13cb90* a_dest)
{
    Backout13cb90 backout = { a_dest, a_dest, this };
    for (; a_first != a_last; ++a_first) {
        ::new (static_cast<void*>(backout.last)) Element13cb90(*a_first);
        ++backout.last;
    }
    backout.first = backout.last;
    return backout.last;
}