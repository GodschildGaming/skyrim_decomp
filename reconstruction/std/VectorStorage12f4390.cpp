// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f4390 VectorStorage12f4390::Buy
// CI hash: 0x12f4390 ?Buy@VectorStorage12f4390@@QEAA_N_K@Z
// Adapted bodies: none.
#include "VectorStorage12f4390.h"

// Empties the pointers, then gets room for the elements unless none is asked for.
bool VectorStorage12f4390::Buy(std::size_t a_capacity)
{
    Element12f4390*& myFirst = First();
    Element12f4390*& myLast = Last();
    Element12f4390*& myEnd = End();
    myFirst = nullptr;
    myLast = nullptr;
    myEnd = nullptr;
    if (a_capacity == 0) {
        return false;
    }
    if (a_capacity > static_cast<std::size_t>(-1) / sizeof(Element12f4390)) {
        LengthError();
    }
    myFirst = static_cast<Element12f4390*>(Get(a_capacity * sizeof(Element12f4390)));
    myLast = myFirst;
    myEnd = myFirst + a_capacity;
    return true;
}
