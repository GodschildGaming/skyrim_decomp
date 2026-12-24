// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base14096d0, Base14096d0::unk08: GUESS(low) STANDIN; the base owns the vftable at 0x1b10480
// Obj14096d0, Obj14096d0::unk10: GUESS(low) STANDIN; the class owns the vftable at 0x1b10648, which has no type information
// Slot01, Slot02, Slot03, Slot04, GetSize, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The abstract base: a number that every derived class copies along.
class Base14096d0
{
public:
    Base14096d0(const Base14096d0& a_rhs) = default;
    virtual ~Base14096d0();                 // 00
    virtual void*         Slot01(void*) = 0;  // 01
    virtual void*         Slot02(void*) = 0;  // 02
    virtual void*         Slot03(void*) = 0;  // 03
    virtual void*         Slot04(void*) = 0;  // 04
    virtual std::uint32_t GetSize() = 0;      // 05

    std::int32_t unk08;  // 08
};
static_assert(sizeof(Base14096d0) == 0x10, "Base14096d0 size");

class Obj14096d0 : public Base14096d0
{
public:
    Obj14096d0(const Obj14096d0& a_rhs);  // compared: 0x14096d0
    ~Obj14096d0() override;             // 00
    void*         Slot01(void*) override;  // 01
    void*         Slot02(void*) override;  // 02
    void*         Slot03(void*) override;  // 03
    void*         Slot04(void*) override;  // 04
    std::uint32_t GetSize() override;      // 05; gives 0x18

    void* unk10;  // 10
};
static_assert(offsetof(Obj14096d0, unk10) == 0x10, "Obj14096d0::unk10 offset");
static_assert(sizeof(Obj14096d0) == 0x18, "Obj14096d0 size");
