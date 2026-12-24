// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4c1030 ObjectArray_4c1030<Owner4c1030>::Resize
// CI hash: 0x4c1030 ?Resize@?$ObjectArray_4c1030@UOwner4c1030@@@@QEAA_NI@Z
// 0x565370 ObjectArray_4c1030<Owner565370>::Resize
// CI hash: 0x565370 ?Resize@?$ObjectArray_4c1030@UOwner565370@@@@QEAA_NI@Z
// 0x78c3c0 ObjectArray_4c1030<Owner78c3c0>::Resize
// CI hash: 0x78c3c0 ?Resize@?$ObjectArray_4c1030@UOwner78c3c0@@@@QEAA_NI@Z
// Adapted bodies: none.
#include "ObjectArray_4c1030.h"

// Changes the number of elements. Returns false when the storage cannot grow.
template <class Owner>
bool ObjectArray_4c1030<Owner>::Resize(std::uint32_t a_size)
{
    bool result = true;
    if (a_size == 0) {
        if (data && size) {
            Pointer*      slot = data;
            std::uint64_t left = size;
            do {
                slot->~Pointer();
                ++slot;
            } while (--left);
        }
    } else if (a_size == size) {
        // nothing to change
        result = true;
    } else if (a_size > capacity) {
        result = capacity == 0 ? Reserve(a_size, sizeof(Pointer)) : Grow(a_size, size, 0, 0, sizeof(Pointer));
        if (result) {
            Construct(size, a_size - size);
        }
    } else if (a_size < size) {
        Destruct(a_size, size - a_size);
    } else {
        Construct(size, a_size - size);
    }
    if (result) {
        size = a_size;
    }
    return result;
}

// The same code for every element class.
template bool ObjectArray_4c1030<Owner4c1030>::Resize(std::uint32_t);
template bool ObjectArray_4c1030<Owner565370>::Resize(std::uint32_t);
template bool ObjectArray_4c1030<Owner78c3c0>::Resize(std::uint32_t);
