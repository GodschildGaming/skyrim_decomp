// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the resize body follows ResizeArray_15a6ad0 (unmapped/support/FreeFunction_15a6ad0.cpp), made a template over the array type; the entry constructors follow the merged range functions 0x8dd9a0, 0x1574cb0 and 0xbe4510.
// SPDX-License-Identifier: CC0-1.0
// 0x822fa0 ResizeArray<Array822fa0>
// 0x8de050 ResizeArray<Array8de050>
// 0xbe7050 ResizeArray<Arraybe7050>
// 0x1574d10 ResizeArray<Array1574d10>
// CI hash: 0x822fa0 ??$ResizeArray@UArray822fa0@@@@YA_NPEAUArray822fa0@@I@Z
// CI hash: 0x8de050 ??$ResizeArray@UArray8de050@@@@YA_NPEAUArray8de050@@I@Z
// CI hash: 0xbe7050 ??$ResizeArray@UArraybe7050@@@@YA_NPEAUArraybe7050@@I@Z
// CI hash: 0x1574d10 ??$ResizeArray@UArray1574d10@@@@YA_NPEAUArray1574d10@@I@Z
// Adapted bodies: ResizeArray, from ResizeArray_15a6ad0 in unmapped/support/FreeFunction_15a6ad0.cpp; Entry8de050::Entry8de050, from Function8dd9a0 in unmapped/support/FreeFunction_8dd9a0.cpp; Entry1574d10::Entry1574d10, from Function1574cb0 in unmapped/support/FreeFunction_1574cb0.cpp; Entrybe7050::Entrybe7050, from Objbe4510::Functionbe4510 in unmapped/support/Objbe4510.cpp
#include "FreeFunction_822fa0.h"

// Default-constructs a_count entries from index a_start, for storage that is already large enough.
template <class Array>
inline void ConstructInPlace(Array* a_array, std::uint32_t a_start, std::uint32_t a_count)
{
    typename Array::Entry* entry = a_array->GetEntries() + a_start;
    for (std::uint32_t i = 0; i < a_count; ++i) {
        new (entry) typename Array::Entry;
        ++entry;
    }
}

// Gives the array a_newSize entries: it gets storage when it needs more, and new entries are default-constructed.
template <class Array>
bool ResizeArray(Array* a_array, std::uint32_t a_newSize)
{
    // The merged declarations of the two storage functions name a type of their own for the same array.
    BSTArrayHeap* const heap = reinterpret_cast<BSTArrayHeap*>(a_array);
    bool ok = true;
    if (a_newSize != 0) {
        if (a_newSize == a_array->size) {
            ok = true;  // nothing to construct
        } else if (a_newSize > a_array->capacity) {
            if (a_array->capacity == 0) {
                ok = ArrayAlloc_ce0cd0(heap, a_newSize, sizeof(typename Array::Entry));
            } else {
                ok = ArrayRealloc_ce0d50(heap, a_newSize, a_array->size, 0, 0, sizeof(typename Array::Entry));
            }
            if (ok) {
                a_array->ConstructRange(a_array->size, a_newSize - a_array->size);
            }
        } else if (a_newSize >= a_array->size) {
            ConstructInPlace(a_array, a_array->size, a_newSize - a_array->size);
        }
    }
    if (ok) {
        a_array->size = a_newSize;
    }
    return ok;
}

template bool ResizeArray<Array822fa0>(Array822fa0*, std::uint32_t);
template bool ResizeArray<Array8de050>(Array8de050*, std::uint32_t);
template bool ResizeArray<Arraybe7050>(Arraybe7050*, std::uint32_t);
template bool ResizeArray<Array1574d10>(Array1574d10*, std::uint32_t);
