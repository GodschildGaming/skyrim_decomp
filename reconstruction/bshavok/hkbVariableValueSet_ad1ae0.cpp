// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of an array follows the merged bshavok/hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xad1ae0 hkbVariableValueSet::Functionad1ae0
// CI hash: 0xad1ae0 ?Functionad1ae0@hkbVariableValueSet@@QEAAXXZ
// 0xb9bab0 hkpDisplayBindingData::Functionb9bab0
// CI hash: 0xb9bab0 ?Functionb9bab0@hkpDisplayBindingData@@QEAAXXZ
// 0xc47db0 hkxMeshSection::Functionc47db0
// CI hash: 0xc47db0 ?Functionc47db0@hkxMeshSection@@QEAAXXZ
// 0xca41f0 hkxMesh::~hkxMesh
// CI hash: 0xca41f0 ??1hkxMesh@@UEAA@XZ
// Adapted bodies: ClearAndDeallocate and ReleaseStorage, from hkHeapArray::ClearAndDeallocate in reconstruction/bshavok/hkHeapArray_b96a60.h (MIT)
#include "hkbVariableValueSet_ad1ae0.h"

// The capacity word has this bit set when the storage is not the array's own; the bits of the mask hold the capacity.
constexpr std::int32_t kNotOwned = static_cast<std::int32_t>(0x80000000u);
constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

// Gives an array's storage back to the allocator if the array owns it, and leaves the array without storage.
template <class T>
inline void ReleaseStorage(hkArray<T>& a_array, Allocator20bce08& a_allocator)
{
    if (a_array._capacityAndFlags >= 0) {
        a_allocator.BufFree(a_array._data, (a_array._capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = kNotOwned;
}

// Empties an array and returns its storage to the global heap allocator.
template <class T>
inline void ClearAndDeallocate(hkArray<T>& a_array)
{
    a_array._size = 0;
    ReleaseStorage(a_array, Global20bce08::unk);
}

// Gives up the reference a pointer holds, if any, and clears the pointer.
inline void ReleaseReference(hkRefPtr<hkReferencedObject>& a_reference)
{
    if (a_reference._ptr) {
        a_reference._ptr->RemoveReference();
    }
    a_reference._ptr = nullptr;
}

// Gives up the variants, last one first, frees the three arrays and destroys the base.
void hkbVariableValueSet::Functionad1ae0()
{
    auto* const variantElements = m_variantVariableValues._data;
    for (std::int32_t i = m_variantVariableValues._size - 1; i >= 0; --i) {
        ReleaseReference(variantElements[i]);
    }
    ClearAndDeallocate(m_variantVariableValues);
    ClearAndDeallocate(m_quadVariableValues);
    ClearAndDeallocate(m_wordVariableValues);
    hkReferencedObject::~hkReferencedObject();
}

// Gives up the elements of the two arrays, second array first and last element first, frees both and destroys the base.
void hkpDisplayBindingData::Functionb9bab0()
{
    auto* const secondElements = unk20._data;
    for (std::int32_t i = unk20._size - 1; i >= 0; --i) {
        ReleaseReference(secondElements[i]);
    }
    ClearAndDeallocate(unk20);

    auto* const firstElements = unk10._data;
    for (std::int32_t i = unk10._size - 1; i >= 0; --i) {
        ReleaseReference(firstElements[i]);
    }
    ClearAndDeallocate(unk10);

    hkReferencedObject::~hkReferencedObject();
}

// Gives up the four members in reverse order, the arrays' elements last one first, and destroys the base.
void hkxMeshSection::Functionc47db0()
{
    auto* const secondElements = unk30._data;
    for (std::int32_t i = unk30._size - 1; i >= 0; --i) {
        ReleaseReference(secondElements[i]);
    }
    ClearAndDeallocate(unk30);
    ReleaseReference(unk28);

    auto* const firstElements = unk18._data;
    for (std::int32_t i = unk18._size - 1; i >= 0; --i) {
        ReleaseReference(firstElements[i]);
    }
    ClearAndDeallocate(unk18);
    ReleaseReference(unk10);
    hkReferencedObject::~hkReferencedObject();
}

// Gives up the elements of the two arrays, second array first and last element first, and frees both.
hkxMesh::~hkxMesh()
{
    // The array is reached through a reference, as in a call to its own clearing function.
    RefArray& second = unk20;
    auto* const secondElements = second._data;
    for (std::int32_t i = second._size - 1; i >= 0; --i) {
        ReleaseReference(secondElements[i]);
    }
    ClearAndDeallocate(second);

    // The array is reached through a reference, as in a call to its own clearing function.
    RefArray& first = unk10;
    auto* const firstElements = first._data;
    for (std::int32_t i = first._size - 1; i >= 0; --i) {
        ReleaseReference(firstElements[i]);
    }
    ClearAndDeallocate(first);
}
