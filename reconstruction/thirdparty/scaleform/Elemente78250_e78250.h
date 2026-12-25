// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: the array destructor comes from FunctionArgumentd16340_d16340.h, which adapts it from CommonLibSSE-NG; the element layout is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ScaleformArray::~ScaleformArray and DestructArray, through FunctionArgumentd16340_d16340.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:26 and include/RE/G/GConstructorMov.h:54 (MIT).
// Elemente78250, Elemente78250::unk00, Elemente78250::unk08, Elemente78250::unk0C, Elemente78250::unk10, Elemente78250::nested, Elemente78250::unk30: GUESS(low) STANDIN; the class whose constructor CrashLogger names GFxMorphCharacterDef::ctor holds an array of these, and what one element stands for is not known
// NestedElemente78250, NestedElemente78250::unk00: GUESS(low) STANDIN; its real size is not known, only that destroying one does nothing
// ScaleformArray: from thirdparty/scaleform/FunctionArgumentd16340_d16340.h, labelled there
#pragma once

#include "FunctionArgumentd16340_d16340.h"

// What the array inside an element stores.
struct NestedElemente78250
{
    std::uint64_t unk00;  // 00
};

// One element, with an array of its own.
struct Elemente78250
{
    std::uint64_t                       unk00;   // 00
    std::uint32_t                       unk08;   // 08
    float                               unk0C;   // 0C
    float                               unk10;   // 10
    ScaleformArray<NestedElemente78250> nested;  // 18
    std::uint8_t                        unk30;   // 30
};
static_assert(offsetof(Elemente78250, nested) == 0x18, "nested offset");
static_assert(offsetof(Elemente78250, unk30) == 0x30, "unk30 offset");
static_assert(sizeof(Elemente78250) == 0x38, "Elemente78250 size");
