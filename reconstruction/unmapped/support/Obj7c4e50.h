// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7c4e50, Function7c4e50, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, unk08, unk10, unk18, unk20, unk28, unk2C: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj7c4e50
{
public:
    void Function7c4e50();
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};
