// Source exposure: mixed (the pinned image listing; community declarations through GArrayDataBase_e5f480.h).
// Code origin: original reconstruction from the pinned image listing, in the shape of the merged 0xd90780 (thirdparty/scaleform/DocView_d90780).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemory: from thirdparty/scaleform/GArrayDataBase_e5f480.h, labelled there
// Ownerdf1d60, Ownerdf1d60::GetHandlerdf1d60, Handlerdf1d60, HandlerBasedf1d60, Slot01, handler, owner, a_owner, a_size, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; neither class has a name in the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "GArrayDataBase_e5f480.h"

// The base of the helper object: three words that start at zero.
class HandlerBasedf1d60
{
public:
    // Clears the three words.
    HandlerBasedf1d60() : unk08(0), unk10(0), unk18(0) {}
    virtual ~HandlerBasedf1d60();  // slot 0x0
    virtual void Slot01();         // slot 0x1, a virtual slot whose name is unknown

    // Allocates from the Scaleform global heap without a statistics record.
    static void* operator new(std::size_t a_size) { return GMemory::pGlobalHeap->Alloc(a_size, nullptr); }

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(HandlerBasedf1d60) == 0x20, "HandlerBasedf1d60 size");

class Ownerdf1d60;

// The helper object; it remembers the object it was made for.
class Handlerdf1d60 : public HandlerBasedf1d60
{
public:
    // Remembers the owner.
    explicit Handlerdf1d60(Ownerdf1d60* a_owner) : owner(a_owner) {}
    ~Handlerdf1d60() override;
    void Slot01() override;

    Ownerdf1d60* owner;  // 20
};
static_assert(offsetof(Handlerdf1d60, owner) == 0x20, "Handlerdf1d60::owner offset");
static_assert(sizeof(Handlerdf1d60) == 0x28, "the size the allocation gives");

// A partial view of the object that owns the helper.
class Ownerdf1d60
{
public:
    Handlerdf1d60* GetHandlerdf1d60();  // compared: 0xdf1d60

    std::uint64_t  unk00[6];  // 00
    Handlerdf1d60* handler;   // 30
};
static_assert(offsetof(Ownerdf1d60, handler) == 0x30, "Ownerdf1d60::handler offset");
