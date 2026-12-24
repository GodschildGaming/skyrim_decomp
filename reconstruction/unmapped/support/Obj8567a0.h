// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_array, a_count, a_elementSize, a_minimum, a_frontCount, a_shiftCount, a_backCount, a_x, a_y, a_z, a_space, a_time, a_index: GUESS(low); parameter names
// Obj8567a0, Obj8567a0::Function8567a0, Obj8567a0::Function8568a0, Obj8567a0::unk00, Obj8567a0::entries, Entry8567a0, Entry8567a0::location, Entry8567a0::time, EntryArray8567a0, EntryArray8567a0::data, EntryArray8567a0::capacity, EntryArray8567a0::unk0C, EntryArray8567a0::size, EntryArray8567a0::Append, EntryArray8567a0::RemoveFast, EntryAllocator8567a0, EntryAllocator8567a0::array, EntryAllocator8567a0::Allocate, EntryAllocator8567a0::Reallocate, EntryAllocator8567a0::Deallocate, g_unk324430c, a_location, kEntryLifetime, kNearDistanceSquared: GUESS(low)
// IAllocatorFunctor, BSTArrayAppendBase: from reconstruction/bscore/BSTArrayAppendBase.h, labelled there
// BGSWorldLocation, GetDistanceSquared: from reconstruction/skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there
// Unlockce0980: from reconstruction/bscore/Unlockce0980.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArrayAppendBase.h"
#include "../../bscore/Unlockce0980.h"
#include "../../skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"

// The game clock the entries are stamped with.
extern float g_unk324430c;

constexpr float kEntryLifetime = 10.0f;          // how long an entry lasts
constexpr float kNearDistanceSquared = 16384.0f;  // 128 units, squared

// A place and the time it was recorded.
struct Entry8567a0
{
    BGSWorldLocation location;  // 00
    float            time;      // 18
};
static_assert(sizeof(Entry8567a0) == 0x20, "Entry8567a0 size");

struct EntryArray8567a0;

// Gives the shared append helper the array's heap block.
class EntryAllocator8567a0 : public ResearchLayouts::IAllocatorFunctor
{
public:
    explicit EntryAllocator8567a0(EntryArray8567a0& a_array) : array(&a_array) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCount, std::uint32_t a_elementSize) override;
    void Deallocate() override;
    ~EntryAllocator8567a0() override {}

    EntryArray8567a0* array;  // 08
};

// The growable array of entries.
struct EntryArray8567a0
{
    // Adds a place and its time when room can be made.
    void Append(float a_x, float a_y, float a_z, TESForm* a_space, float a_time)
    {
        std::uint32_t index;
        {
            EntryAllocator8567a0 allocator(*this);
            index = size.AppendIndex(allocator, capacity, sizeof(Entry8567a0));
        }
        if (index != static_cast<std::uint32_t>(-1)) {
            Entry8567a0& entry = data[index];
            entry.location.Point.x = a_x;
            entry.location.Point.y = a_y;
            entry.location.Point.z = a_z;
            entry.location.pSpace = a_space;
            entry.time = a_time;
        }
    }

    // Removes one entry by moving the last one into its place.
    void RemoveFast(std::uint32_t a_index)
    {
        const std::uint32_t after = size.size - a_index - 1;
        const std::uint32_t moved = after < 1 ? after : 1;
        Unlockce0980::Functionce0980(&size, data, a_index, size.size - moved, moved, sizeof(Entry8567a0));
        --size.size;
    }

    Entry8567a0*                          data;      // 00
    std::uint32_t                         capacity;  // 08
    std::uint32_t                         unk0C;     // 0C
    ResearchLayouts::BSTArrayAppendBase   size;      // 10
};

// A partial view of the class that keeps recently recorded places.
class Obj8567a0
{
public:
    bool Function8567a0(const BGSWorldLocation& a_location);  // compared: 0x8567a0
    void Function8568a0(const BGSWorldLocation& a_location);  // compared: 0x8568a0

    std::uint8_t     unk00[0x80];  // 00
    EntryArray8567a0 entries;      // 80
};
static_assert(offsetof(Obj8567a0, entries) == 0x80, "Obj8567a0::entries offset");
