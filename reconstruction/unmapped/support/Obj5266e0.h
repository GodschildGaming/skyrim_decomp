// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5266e0, Obj5266e0::Function5266e0, Obj5266e0::unk00, Obj5266e0::target, a_active: GUESS(low)
// Target5266e0, Head5266e0, Head5266e0::Slot00, Head5266e0::unk008, Part5266e0, Part5266e0::Slot00, Part5266e0::Slot01, Part5266e0::Slot02, Part5266e0::Slot03, Part5266e0::Slot04, Part5266e0::Activate, Part5266e0::flags, kActiveFlag: GUESS(low) STANDIN; the two bases are inferred from the adjusted call, the class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::uint32_t kActiveFlag = 0x1;  // the bit this function sets and clears

// The base that carries the flag word.
class Part5266e0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Activate();  // 05

    std::uint32_t flags;  // 08
};

// The first base of the object the holder points at.
class Head5266e0
{
public:
    virtual void Slot00();

    std::uint8_t unk008[0x128];  // 008
};

// The object the holder points at; its flag word belongs to the second base.
class Target5266e0 : public Head5266e0, public Part5266e0
{
};

// The holder of that pointer.
class Obj5266e0
{
public:
    void Function5266e0(bool a_active);  // compared: 0x5266e0

    std::uint8_t  unk00[0x10];  // 00
    Target5266e0* target;       // 10
};
static_assert(offsetof(Obj5266e0, target) == 0x10, "Obj5266e0::target offset");
