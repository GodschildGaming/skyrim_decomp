// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with one adapted community accessor; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SmallArrayAllocator7dbdc0::Storage, from the inline accessor CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:190 (MIT), through the merged unit SmallArrayHolder7a4ce0_7a4ce0.h
// BSTArrayBase, size, capacity, local, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SmallArrayAllocator7dbdc0, SmallArrayAllocator7dbdc0::Deallocate, SmallArrayAllocator7dbdc0::Storage, SmallArrayAllocator7dbdc0::unk04, SmallArray7dbdc0, SmallArrayHolder7dbdc0, SmallArrayHolder7dbdc0::unk00, SmallArrayHolder7dbdc0::array, Singleton7dbdc0, Singleton7dbdc0::s_instance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTArrayBase
{
    ~BSTArrayBase();  // compared callee: 0xce0ca0

    std::uint32_t size;  // 00
};

// Keeps up to 0xA0 bytes of elements inline and switches to the heap when it grows.
struct SmallArrayAllocator7dbdc0
{
    void Deallocate();  // compared callee: 0xce2900

    void* Storage()
    {
        return capacity < 0 ? static_cast<void*>(local) : heap;
    }

    std::int32_t  capacity;  // 00
    std::uint32_t unk04;     // 04
    union
    {
        void*        heap;
        std::uint8_t local[0xA0];
    };  // 08
};

struct SmallArray7dbdc0 :
    SmallArrayAllocator7dbdc0,
    BSTArrayBase
{
    ~SmallArray7dbdc0()
    {
        if (Storage() != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(SmallArray7dbdc0, size) == 0xA8, "SmallArray7dbdc0::size offset");

class SmallArrayHolder7dbdc0;

// The base forgets the only instance when that instance goes away.
class Singleton7dbdc0
{
public:
    ~Singleton7dbdc0()
    {
        s_instance = nullptr;
    }

    static SmallArrayHolder7dbdc0* s_instance;  // 0x3243338
};

class SmallArrayHolder7dbdc0 : public Singleton7dbdc0
{
public:
    ~SmallArrayHolder7dbdc0();  // compared: 0x7dbdc0

    void*            unk00;  // 00
    SmallArray7dbdc0 array;  // 08
};
static_assert(offsetof(SmallArrayHolder7dbdc0, array) == 0x08, "SmallArrayHolder7dbdc0::array offset");
