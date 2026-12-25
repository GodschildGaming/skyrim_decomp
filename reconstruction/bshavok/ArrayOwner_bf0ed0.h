// Source exposure: mixed (the pinned image listing; the executable's run-time type information, CrashLogger PDB names and layouts and community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the owners follow the form of ArrayOwner_ad6f80 (reconstruction/bshavok/ArrayOwner_ad6f80.h, MIT) in the open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOwner_bf0ed0, ArrayOwner_bf0ed0::~ArrayOwner_bf0ed0, ArrayOwner_c45090, ArrayOwner_c45090::~ArrayOwner_c45090: STANDIN GUESS(low); the classes are unknown, and only what the destructors reach is declared
// OwningRef_c45090, OwningRef_c45090::~OwningRef_c45090, ptr: STANDIN GUESS(low); stands for the Havok pointer that releases its object
// Element30_bf0ed0, Element40_bf0ed0, Element70_c45090: STANDIN GUESS(low); only the sizes are known
// unk00, unk08, unk10, unk20, unk30, unk48, unk58, unk60: GUESS(low)
// OwningArray_b7f410, Sharedaa2770, RemoveReference: from hkpWorldOperationQueue_b7f410.h and hkpBreakableConstraintData_b76080.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpBreakableConstraintData_b76080.h"
#include "bshavok/hkpWorldOperationQueue_b7f410.h"

// A pointer that releases the object it holds when it is destroyed.
class OwningRef_c45090
{
public:
    // Releases the object, if there is one, and forgets it.
    ~OwningRef_c45090()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    Sharedaa2770* ptr;  // 00
};
static_assert(sizeof(OwningRef_c45090) == 0x8, "OwningRef_c45090 size");

// Array elements of which only the size is known.
struct Element30_bf0ed0
{
    std::uint64_t unk00[6];  // 00
};
static_assert(sizeof(Element30_bf0ed0) == 0x30, "Element30_bf0ed0 size");

struct Element40_bf0ed0
{
    std::uint64_t unk00[8];  // 00
};
static_assert(sizeof(Element40_bf0ed0) == 0x40, "Element40_bf0ed0 size");

struct Element70_c45090
{
    std::uint64_t unk00[14];  // 00
};
static_assert(sizeof(Element70_c45090) == 0x70, "Element70_c45090 size");

// An object with four Havok arrays that also holds a reference on another object.
class ArrayOwner_bf0ed0
{
public:
    // Releases the held object, then destroys the four arrays, last one first.
    ~ArrayOwner_bf0ed0();  // compared: 0xbf0ed0

    OwningArray_b7f410<Element30_bf0ed0> unk00;        // 00
    OwningArray_b7f410<std::uint32_t>    unk10;        // 10
    std::uint8_t                         unk20[0x28];  // 20
    OwningArray_b7f410<Element40_bf0ed0> unk48;        // 48
    Sharedaa2770*                        unk58;        // 58
    OwningArray_b7f410<std::uint16_t>    unk60;        // 60
};
static_assert(offsetof(ArrayOwner_bf0ed0, unk10) == 0x10, "ArrayOwner_bf0ed0::unk10 offset");
static_assert(offsetof(ArrayOwner_bf0ed0, unk48) == 0x48, "ArrayOwner_bf0ed0::unk48 offset");
static_assert(offsetof(ArrayOwner_bf0ed0, unk58) == 0x58, "ArrayOwner_bf0ed0::unk58 offset");
static_assert(offsetof(ArrayOwner_bf0ed0, unk60) == 0x60, "ArrayOwner_bf0ed0::unk60 offset");
static_assert(sizeof(ArrayOwner_bf0ed0) == 0x70, "the size its owners free");

// An object with two counted pointers and three Havok arrays.
class ArrayOwner_c45090
{
public:
    // Destroys the three arrays, then the two pointers, last one first.
    ~ArrayOwner_c45090();  // compared: 0xc45090

    OwningRef_c45090                     unk00;  // 00
    OwningRef_c45090                     unk08;  // 08
    OwningArray_b7f410<Element40_bf0ed0> unk10;  // 10
    OwningArray_b7f410<Element70_c45090> unk20;  // 20
    OwningArray_b7f410<std::uint16_t>    unk30;  // 30
};
static_assert(offsetof(ArrayOwner_c45090, unk08) == 0x8, "ArrayOwner_c45090::unk08 offset");
static_assert(offsetof(ArrayOwner_c45090, unk10) == 0x10, "ArrayOwner_c45090::unk10 offset");
static_assert(offsetof(ArrayOwner_c45090, unk20) == 0x20, "ArrayOwner_c45090::unk20 offset");
static_assert(offsetof(ArrayOwner_c45090, unk30) == 0x30, "ArrayOwner_c45090::unk30 offset");
