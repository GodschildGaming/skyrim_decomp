// Source exposure: mixed (community declarations; sibling source fnv_decomp and f3_decomp and CrashLogger PDB layout, through the included hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance, hkConstraintInternal, internal, runtime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// hkpConstraintRuntime: STANDIN GUESS(low); CommonLibSSE-NG only names the type, the two words are what the compared code clears
// hkpPrismaticConstraintData: STANDIN GUESS(low); the owner is inferred from the neighbouring functions and the offsets, no table holds this function
// hkBool: declared and labelled in the included merged hkBool.h
// Functionb4fe00, unk00, unk08, unk000, unk0B3, unkB2, unkCA, a_instance, a_enabled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

struct hkpConstraintRuntime
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

struct hkConstraintInternal
{
    std::uint8_t unk00[0x30];       // 00
    hkpConstraintRuntime* runtime;  // 30
};
static_assert(offsetof(hkConstraintInternal, runtime) == 0x30, "runtime offset");

class hkpConstraintInstance
{
public:
    std::uint8_t unk00[0x60];        // 00
    hkConstraintInternal* internal;  // 60
};
static_assert(offsetof(hkpConstraintInstance, internal) == 0x60, "internal offset");

class hkpPrismaticConstraintData
{
public:
    void Functionb4fe00(hkpConstraintInstance* a_instance, hkBool a_enabled);  // compared: 0xb4fe00

    std::uint8_t unk000[0xB2];  // 00
    hkBool unkB2;                 // B2
    std::uint8_t unk0B3[0x17];  // B3
    hkBool unkCA;                 // CA
};
static_assert(offsetof(hkpPrismaticConstraintData, unkB2) == 0xB2, "unkB2 offset");
static_assert(offsetof(hkpPrismaticConstraintData, unkCA) == 0xCA, "unkCA offset");
