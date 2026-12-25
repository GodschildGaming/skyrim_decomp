// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Allocator_d5d8c0, Holder_d5d8c0, RectObj_d5d8c0, Char_d5d8c0: GUESS(low) STANDIN
// ConstructRect_e06900, Char_d5d8c0::SetScale9Grid: GUESS(low)
// Allocator_d5d8c0::Alloc, Holder_d5d8c0::unk00, Holder_d5d8c0::alloc: GUESS(low)
// RectObj_d5d8c0::Release, RectObj_d5d8c0::SetBounds, Char_d5d8c0::OnChanged: GUESS(low)
// Char_d5d8c0::unk00, Char_d5d8c0::holder, Char_d5d8c0::unk120, Char_d5d8c0::rectObj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_d5d8c0
{
public:
    virtual void  Slot00();  // 00
    virtual void  Slot01();  // 08
    virtual void  Slot02();  // 10
    virtual void  Slot03();  // 18
    virtual void  Slot04();  // 20
    virtual void  Slot05();  // 28
    virtual void  Slot06();  // 30
    virtual void  Slot07();  // 38
    virtual void  Slot08();  // 40
    virtual void  Slot09();  // 48
    virtual void* Alloc(std::size_t size, std::size_t align);  // 50
};

struct Holder_d5d8c0
{
    std::uint8_t      unk00[0x38];  // 00
    Allocator_d5d8c0* alloc;        // 38
};
static_assert(offsetof(Holder_d5d8c0, alloc) == 0x38, "Holder_d5d8c0::alloc offset");

struct RectObj_d5d8c0
{
    void Release();                                          // external callee: 0xcf3270
    void SetBounds(float a, float b, float c, float d);      // external callee: 0xe06e80
};

RectObj_d5d8c0* ConstructRect_e06900(void* mem);             // external callee: 0xe06900

struct Char_d5d8c0
{
    std::uint8_t    unk00[0x118];   // 000
    Holder_d5d8c0*  holder;         // 118
    std::uint8_t    unk120[0x200];  // 120
    RectObj_d5d8c0* rectObj;        // 320

    void OnChanged();                                             // external callee: 0xd35d50
    void SetScale9Grid(float a, float b, float c, float d);       // compared: 0xd5d8c0
};

static_assert(offsetof(Char_d5d8c0, holder) == 0x118, "Char_d5d8c0::holder offset");
static_assert(offsetof(Char_d5d8c0, rectObj) == 0x320, "Char_d5d8c0::rectObj offset");
