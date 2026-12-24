// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSMultiBoundRoom, BSMultiBoundRoom::~BSMultiBoundRoom, BSMultiBoundRoom::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSMultiBoundRoomBase, ~BSMultiBoundRoomBase, baseData, BSMultiBoundRoomLink, next, previous, value, BSMultiBoundRoomList, ~BSMultiBoundRoomList, head, tail, count, Clear, BSMultiBoundRoomGroup, ~BSMultiBoundRoomGroup, groupData, BSMultiBoundRoomStorage, ~BSMultiBoundRoomStorage, data, capacity, Release, BSMultiBoundRoomCount, ~BSMultiBoundRoomCount, size, BSMultiBoundRoomArray, ~BSMultiBoundRoomArray, firstList, secondList, group, entries: GUESS(low)
#pragma once

#include <cstdint>

class BSMultiBoundRoomBase
{
public:
    virtual ~BSMultiBoundRoomBase();

    std::uint8_t baseData[304];  // 08
};

struct BSMultiBoundRoomLink
{
    BSMultiBoundRoomLink* next;  // 00
    BSMultiBoundRoomLink* previous;  // 08
    void* value;  // 10
};

struct BSMultiBoundRoomList
{
    BSMultiBoundRoomLink* head;  // 00
    BSMultiBoundRoomLink* tail;  // 08
    std::uint32_t count;  // 10

// Detach the values and delete the links without taking ownership of the values.
    void Clear()
    {
        auto* link = head;
        while (link) {
            auto* current = link;
            link = link->next;
            current->value = nullptr;
            delete current;
        }
        count = 0;
        head = nullptr;
        tail = nullptr;
    }

// Discard any links still present when the list goes out of scope.
    ~BSMultiBoundRoomList() { Clear(); }
};

struct BSMultiBoundRoomGroup
{
    std::uint64_t groupData[3];  // 00

    void Clear();

// Repeat the group cleanup during member destruction, even after an explicit clear.
    ~BSMultiBoundRoomGroup() { Clear(); }
};

struct BSMultiBoundRoomStorage
{
    void* data;  // 00
    std::uint32_t capacity;  // 08

    void Release();
    ~BSMultiBoundRoomStorage();
};

struct BSMultiBoundRoomCount
{
    std::uint32_t size;  // 00

    ~BSMultiBoundRoomCount();
};

struct BSMultiBoundRoomArray : BSMultiBoundRoomStorage, BSMultiBoundRoomCount
{
// Release allocated storage and reset its element count.
    void Clear()
    {
        if (data) {
            Release();
            size = 0;
        }
    }

// Recheck for storage before the count and storage bases are destroyed.
    ~BSMultiBoundRoomArray() { Clear(); }
};

class BSMultiBoundRoom : public BSMultiBoundRoomBase
{
public:
    ~BSMultiBoundRoom() override;

    BSMultiBoundRoomList firstList;  // 138
    BSMultiBoundRoomList secondList;  // 150
    BSMultiBoundRoomGroup group;  // 168
    BSMultiBoundRoomArray entries;  // 180
};

static_assert(sizeof(BSMultiBoundRoom) == 408, "Room size");
