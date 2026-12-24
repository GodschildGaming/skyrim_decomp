// Source exposure: mixed (the pinned image listing; community and sibling declarations through NiPointer.h).
// Code origin: original; the array type comes from PairArray_58eb10.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); from NiPointer.h
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); from NiPointer.h
// ObjectArray, KeyedObject, KeyedObjectArray, ObjectRecord, ObjectRecordArray, object, unk00: GUESS(low); only the position of the pointer is known
#pragma once

#include <cstdint>

#include "../gamebryo/nimain/NiPointer.h"
#include "PairArray_58eb10.h"

// Shared objects whose own type is unknown.
using ObjectArray = PairArray<NiPointer<NiRefObject>>;

// A shared object behind eight bytes of unknown use.
struct KeyedObject
{
    std::uint64_t unk00;            // 00
    NiPointer<NiRefObject> object;  // 08
};
static_assert(sizeof(KeyedObject) == 0x10, "the step between two elements");
using KeyedObjectArray = PairArray<KeyedObject>;

// A larger record that ends with a shared object.
struct ObjectRecord
{
    std::uint8_t unk00[0x20];       // 00
    NiPointer<NiRefObject> object;  // 20
};
static_assert(sizeof(ObjectRecord) == 0x28, "the step between two elements");
using ObjectRecordArray = PairArray<ObjectRecord>;
