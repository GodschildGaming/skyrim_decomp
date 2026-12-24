// Source exposure: binary-analysis (the pinned image listing).
// Code origin: stamped as a twin of 0x14096d0 (unmapped/support/Obj14096d0, same change); only the class and its vftable differ.
// SPDX-License-Identifier: CC0-1.0
// Obj1409730, Obj1409730::unk10: GUESS(low) STANDIN; the class owns the vftable at 0x1b106a8, which has no type information
// Slot01, Slot02, Slot03, Slot04, GetSize, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj14096d0.h"

class Obj1409730 : public Base14096d0
{
public:
    Obj1409730(const Obj1409730& a_rhs);  // compared: 0x1409730
    ~Obj1409730() override;             // 00
    void*         Slot01(void*) override;  // 01
    void*         Slot02(void*) override;  // 02
    void*         Slot03(void*) override;  // 03
    void*         Slot04(void*) override;  // 04
    std::uint32_t GetSize() override;      // 05; gives 0x18

    void* unk10;  // 10
};
static_assert(offsetof(Obj1409730, unk10) == 0x10, "Obj1409730::unk10 offset");
static_assert(sizeof(Obj1409730) == 0x18, "Obj1409730 size");
