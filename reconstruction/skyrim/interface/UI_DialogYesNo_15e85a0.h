// Source exposure: mixed (the pinned image listing and its run-time type information; through NiPointer.h, NiRefObject_263330.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Dialog, UI_DialogYesNo: EXE_RTTI
// unk08, unk50, unk54, unkA8, unkB0, unkB8, unkC0, unkC8, unk100, unk108, unk140, unk144: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/NiPointer.h"
#include "gamebryo/nimain/NiRefObject_263330.h"

// The base; only what this constructor needs is declared.
class UI_Dialog
{
public:
    UI_Dialog();  // callee at 0x1607fb0
    virtual ~UI_Dialog();

    std::uint8_t unk08[0x48];  // 08
};

class UI_DialogYesNo : public UI_Dialog
{
public:
    UI_DialogYesNo();
    ~UI_DialogYesNo() override;

    std::uint32_t          unk50;  // 50
    std::uint8_t           unk54[0x54];  // 54
    void*                  unkA8;  // A8
    std::uint8_t           unkB0[0x8];  // B0
    NiPointer<NiRefObject> unkB8;  // B8
    NiPointer<NiRefObject> unkC0;  // C0
    std::uint8_t           unkC8[0x38];  // C8
    void*                  unk100;  // 100
    std::uint8_t           unk108[0x38];  // 108
    float                  unk140;  // 140
    float                  unk144;  // 144
};
