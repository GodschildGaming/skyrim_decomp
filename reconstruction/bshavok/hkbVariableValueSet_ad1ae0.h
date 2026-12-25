// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of an array follows the merged bshavok/hkHeapArray_b96a60.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbVariableValueSet, hkpDisplayBindingData, hkxMeshSection, hkxMesh: EXE_RTTI STANDIN; each is the class whose deleting destructor, slot 0 of its table, calls the function compared here
// m_wordVariableValues, m_quadVariableValues, m_variantVariableValues: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbVariableValue, f: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Functionad1ae0, Functionb9bab0, Functionc47db0, unk10, unk18, unk20, unk28, unk30, RefArray, ReleaseStorage, ClearAndDeallocate, ReleaseReference, a_array, a_allocator, a_reference, kNotOwned, kCapacityMask: GUESS(low); the three functions are most likely the generated destructors of their classes, written here as plain members; members without a known name are named by offset
// i, variantElements, second, secondElements, first, firstElements: GUESS(low)
// hkReferencedObject, hkArray, hkRefPtr, hkVector4: from the bshavok headers of those names, labelled there; Allocator20bce08, Global20bce08: from unmapped/support/Global20bce08.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Global20bce08.h"
#include "hkArray.h"
#include "hkRefPtr.h"
#include "hkReferencedObject_aa26b0.h"
#include "hkVector4.h"

// Empty and inline: the compared functions finish as a plain hkBaseObject. The included header declares it without a body.
inline hkReferencedObject::~hkReferencedObject() {}

// An array of references; the element classes are not modelled, only that each is a referenced object.
using RefArray = hkArray<hkRefPtr<hkReferencedObject>>;

// The value of a behaviour graph variable that fits in one word.
struct hkbVariableValue
{
    float f;  // 0
};
static_assert(sizeof(hkbVariableValue) == 0x4, "hkbVariableValue size");

// The values of a set of behaviour graph variables.
class hkbVariableValueSet : public hkReferencedObject
{
public:
    // Does the work of the class's destructor: gives up the variants, frees the three arrays and destroys the base.
    void Functionad1ae0();  // compared: 0xad1ae0

    hkArray<hkbVariableValue> m_wordVariableValues;     // 10
    hkArray<hkVector4>        m_quadVariableValues;     // 20
    RefArray                  m_variantVariableValues;  // 30
};
static_assert(offsetof(hkbVariableValueSet, m_wordVariableValues) == 0x10, "m_wordVariableValues offset");
static_assert(offsetof(hkbVariableValueSet, m_quadVariableValues) == 0x20, "m_quadVariableValues offset");
static_assert(offsetof(hkbVariableValueSet, m_variantVariableValues) == 0x30, "m_variantVariableValues offset");
static_assert(sizeof(hkbVariableValueSet) == 0x40, "the size the deleting destructor frees");

class hkpDisplayBindingData : public hkReferencedObject
{
public:
    // Does the work of the class's destructor: gives up the elements of both arrays, frees them and destroys the base.
    void Functionb9bab0();  // compared: 0xb9bab0

    RefArray unk10;  // 10
    RefArray unk20;  // 20
};
static_assert(offsetof(hkpDisplayBindingData, unk10) == 0x10, "hkpDisplayBindingData::unk10 offset");
static_assert(offsetof(hkpDisplayBindingData, unk20) == 0x20, "hkpDisplayBindingData::unk20 offset");
static_assert(sizeof(hkpDisplayBindingData) == 0x30, "the size the deleting destructor frees");

class hkxMeshSection : public hkReferencedObject
{
public:
    // Does the work of the class's destructor: gives up the two single references and the elements of both arrays,
    // frees the arrays and destroys the base.
    void Functionc47db0();  // compared: 0xc47db0

    hkRefPtr<hkReferencedObject> unk10;  // 10
    RefArray                     unk18;  // 18
    hkRefPtr<hkReferencedObject> unk28;  // 28
    RefArray                     unk30;  // 30
};
static_assert(offsetof(hkxMeshSection, unk10) == 0x10, "hkxMeshSection::unk10 offset");
static_assert(offsetof(hkxMeshSection, unk18) == 0x18, "hkxMeshSection::unk18 offset");
static_assert(offsetof(hkxMeshSection, unk28) == 0x28, "hkxMeshSection::unk28 offset");
static_assert(offsetof(hkxMeshSection, unk30) == 0x30, "hkxMeshSection::unk30 offset");
static_assert(sizeof(hkxMeshSection) == 0x40, "the size the deleting destructor frees");

class hkxMesh : public hkReferencedObject
{
public:
    // Gives up the elements of both arrays and frees them.
    ~hkxMesh() override;  // compared: 0xca41f0

    RefArray unk10;  // 10
    RefArray unk20;  // 20
};
static_assert(offsetof(hkxMesh, unk10) == 0x10, "hkxMesh::unk10 offset");
static_assert(offsetof(hkxMesh, unk20) == 0x20, "hkxMesh::unk20 offset");
static_assert(sizeof(hkxMesh) == 0x30, "the size the deleting destructor frees");
