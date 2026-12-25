// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter, hkbCharacterSetup, hkbCharacterData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the code uses are declared
// setup, world, worldFromModel, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as plain pointers
// modelUpMS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image has the 16-byte aligned vector at 0x30, where the community comment says 0x28
// hkbWorld: EXE_RTTI STANDIN; only named here
// unk00, unk58, unk80: GUESS(low); unknown members are named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"

class hkbWorld;

class hkbCharacterData
{
public:
    std::uint8_t unk00[0x30];  // 00
    hkVector4    modelUpMS;    // 30
};
static_assert(offsetof(hkbCharacterData, modelUpMS) == 0x30, "hkbCharacterData::modelUpMS offset");

class hkbCharacterSetup
{
public:
    std::uint8_t      unk00[0x40];  // 00
    hkbCharacterData* data;         // 40
};
static_assert(offsetof(hkbCharacterSetup, data) == 0x40, "hkbCharacterSetup::data offset");

// An animated character; one partial view for the units of this directory that read it.
class hkbCharacter
{
public:
    std::uint8_t       unk00[0x50];     // 00
    hkbCharacterSetup* setup;           // 50
    std::uint8_t       unk58[0x20];     // 58
    hkbWorld*          world;           // 78
    std::uint8_t       unk80[0x8];      // 80
    void*              worldFromModel;  // 88
};
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(offsetof(hkbCharacter, world) == 0x78, "hkbCharacter::world offset");
static_assert(offsetof(hkbCharacter, worldFromModel) == 0x88, "hkbCharacter::worldFromModel offset");
