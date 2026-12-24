// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: adapted from the matched twin 0x15851e0 (reconstruction/unmapped/support/Obj15851e0.cpp); offsets and types from this function's own listing. The bar and its array come from the merged UI_bottomBar_15e58f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_bottomBar_15e5820: STANDIN GUESS(low); the UI_bottomBar of the included header. Guess: the owner is this class, because the functions lie right before its table entry 0x15e5840 and read the array pointer at the same offset as 0x15e4f90, which that entry calls on the same object
// Function15e5820, GetItem, BarItem15e5820: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "UI_bottomBar_15e58f0.h"

class BarItem15e5820
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
};

// UI_bottomBar_15e58f0.h declares the array this function uses, but not the function itself.
class UI_bottomBar_15e5820 : public UI_bottomBar
{
public:
    void Function15e5820();  // compared: 0x15e5820

    BarItem15e5820* GetItem(std::uint32_t a_index) const
    {
        return static_cast<BarItem15e5820**>(unk78.data)[a_index];
    }
};
