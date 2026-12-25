// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functioncd48f0, Item_cd48f0, Holder_cd48f0, item, a_holder, a_code, a_flag, Slot00 to Slot0A, Slot0B: GUESS(low)
// Functioncca610, Functionccbd30: from FreeFunction_cd4a20.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_cd4a20.h"

// The item the holder points to. Item_cd4a20 of the merged header passes no flag to slot 09 and a whole word to
// slot 0B; both calls here pass one byte, so the item is declared again with a bool.
struct Item_cd48f0
{
    virtual void Slot00();             // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual void Slot08();             // 08
    virtual void Slot09(bool a_flag);  // 09
    virtual void Slot0A();             // 0A
    virtual void Slot0B(bool a_flag);  // 0B
};

struct Holder_cd48f0
{
    Item_cd48f0* item;  // 00
};

void Functioncd48f0(Holder_cd48f0* a_holder, std::uint16_t a_code);  // compared: 0xcd48f0
