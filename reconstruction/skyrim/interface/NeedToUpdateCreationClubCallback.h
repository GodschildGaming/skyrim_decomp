// Source exposure: mixed (community headers; the executable's RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stand-in names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NeedToUpdateCreationClubCallback: EXE_RTTI
// a_value: GUESS(low); not used here
// IMessageBoxCallback, Run: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWin32SystemUtility: EXE_RTTI
// Function1598ef0, Function15993d0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase, data, capacity, size, Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner125ad10: as labelled in its header
// Item95e1a0, unk00, unk20: GUESS(low) STANDIN; the element, by its destructor and size
// Owner6116f0, Function6116f0, g_owner3223e00, Owner6057e0, Function6057e0, g_owner3220818, a_items: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "unmapped/support/Owner125ad10.h"

// The engine utility; only the two calls this function makes are known.
class BSWin32SystemUtility
{
public:
    // Returns the utility.
    static BSWin32SystemUtility* Function1598ef0();  // external: 0x1598ef0

    bool Function15993d0();  // external: 0x15993d0
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // external: 0xce0cb0
    ~BSTArrayHeapAllocator();  // external: 0xce0f30
    void Free();               // external: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // external: 0xce0970
    ~BSTArrayBase();  // external: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

// One element of the array; the first part has the destructor.
struct Item95e1a0
{
    Owner125ad10 unk00;   // 00
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Item95e1a0) == 0x28, "Item95e1a0 size");

// An engine array whose elements need a destructor of their own.
// RULE-EXCEPTION: R1, the array in bscore/BSTArray.h has no constructor and does not destroy its elements.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~BSTArray()
    {
        if (data) {
            const std::uint32_t count = size;
            T* item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<Item95e1a0>) == 0x18, "BSTArray size");

// The object that is given the empty array.
class Owner6116f0
{
public:
    bool Function6116f0(BSTArray<Item95e1a0>* a_items);  // external: 0x6116f0
};

// The object that is given the array afterwards.
class Owner6057e0
{
public:
    void Function6057e0(BSTArray<Item95e1a0>* a_items);  // external: 0x6057e0
};

extern Owner6116f0* g_owner3223e00;  // external: 0x3223e00
extern Owner6057e0* g_owner3220818;      // external: 0x3220818

// What a message box calls when it is answered.
class IMessageBoxCallback
{
public:
    virtual ~IMessageBoxCallback();

    virtual void Run(std::uint8_t a_value);  // slot 01
};

// The callback of the Creation Club update message.
class NeedToUpdateCreationClubCallback : public IMessageBoxCallback
{
public:
    void Run(std::uint8_t a_value) override;  // compared: 0x95e1a0
};
