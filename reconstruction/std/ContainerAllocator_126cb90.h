// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// ContainerAllocator_126cb90, value_type, allocate, deallocate, construct, a_count, a_memory, a_values: GUESS(low); an allocator over the two memory functions
// Entry_126cb90, Entry_1334ff0, Entry_1335190, Entry_1335270, Entry_1335350: GUESS(low) STANDIN; what the five vectors point to is unknown
// SharedItem_1307290, MappedItem_12ff350, ItemMap_12ff350: GUESS(low) STANDIN; what the shared pointers and the map hold is unknown
// TextBuffer_126cb90, heapText, length, inlineText: GUESS(low); a text with a few characters in place and a vector for longer ones
// Record_1402e10, Record_14034f0, Record_144c510, Record_1455dd0, Record_1455ea0, Part_14034f0: GUESS(low); the elements of five vectors, and of a list in one of them
// text, values, set, unk00, unk08, unk10, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low)
// g_allocator3356368, acquire, release: GUESS(low) STANDIN; declared in the included header, which labels them
#pragma once

#include "../unmapped/support/Allocator3356368.h"

#include <cstddef>
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <new>
#include <utility>
#include <vector>

// The allocator of the library's containers: it goes through the two memory functions.
// No data members: partial view of ContainerAllocator_126cb90.
template <class T>
struct ContainerAllocator_126cb90
{
    using value_type = T;

    // noexcept: an allocator without state is copied for free, as the standard asks.
    ContainerAllocator_126cb90() noexcept {}
    // The allocator of another type.
    template <class U>
    // noexcept: as above.
    ContainerAllocator_126cb90(const ContainerAllocator_126cb90<U>&) noexcept
    {
    }

    // Room for a number of elements.
    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    // Gives the room back; nothing happens unless both functions are set.
    void deallocate(T* a_memory, std::size_t)
    {
        if (g_allocator3356368.acquire && g_allocator3356368.release) {
            g_allocator3356368.release(a_memory);
        }
    }

    // Makes one element in raw memory.
    template <class U, class... Args>
    void construct(U* a_memory, Args&&... a_values)
    {
        ::new (static_cast<void*>(a_memory)) U(std::forward<Args>(a_values)...);
    }
};

// All of these allocators share the same memory.
template <class T, class U>
bool operator==(const ContainerAllocator_126cb90<T>&, const ContainerAllocator_126cb90<U>&)
{
    return true;
}

// The opposite.
template <class T, class U>
bool operator!=(const ContainerAllocator_126cb90<T>&, const ContainerAllocator_126cb90<U>&)
{
    return false;
}

// What the vectors of pointers point to.
class Entry_126cb90;
class Entry_1334ff0;
class Entry_1335190;
class Entry_1335270;
class Entry_1335350;

// What the shared pointers hold.
class SharedItem_1307290;
class MappedItem_12ff350;

// A map from a number to a shared object.
using ItemMap_12ff350 = std::map<std::uint64_t, std::shared_ptr<MappedItem_12ff350>, std::less<std::uint64_t>, ContainerAllocator_126cb90<std::pair<const std::uint64_t, std::shared_ptr<MappedItem_12ff350>>>>;

// A text with room for some characters in place; a longer one is in the vector.
template <std::size_t Size>
struct TextBuffer_126cb90
{
    TextBuffer_126cb90();
    TextBuffer_126cb90(const TextBuffer_126cb90& a_other);
    TextBuffer_126cb90(TextBuffer_126cb90&& a_other);
    TextBuffer_126cb90& operator=(const TextBuffer_126cb90& a_other);

    std::vector<char, ContainerAllocator_126cb90<char>> heapText;          // 00
    std::uint64_t                                       length;            // 18
    char                                                inlineText[Size];  // 20
};

// A record that is only a text.
struct Record_1402e10
{
    TextBuffer_126cb90<64> text;  // 00
};

// An element of the list in the next class. No data members: partial view of Part_14034f0.
struct Part_14034f0
{
    Part_14034f0();
    Part_14034f0(const Part_14034f0& a_other);
    Part_14034f0& operator=(const Part_14034f0& a_other);
    ~Part_14034f0();
};

// A text with a list of parts.
struct Record_14034f0
{
    TextBuffer_126cb90<40>                                              text;    // 00
    std::vector<Part_14034f0, ContainerAllocator_126cb90<Part_14034f0>> values;  // 48
};

// A record whose first part is a text.
struct Record_144c510
{
    TextBuffer_126cb90<64> text;  // 00
};

// A record with a vector of bytes and a value that may be missing.
struct Record_1455dd0
{
    std::uint64_t                                       unk00;   // 00
    std::uint64_t                                       unk08;   // 08
    std::uint64_t                                       unk10;   // 10
    std::vector<char, ContainerAllocator_126cb90<char>> values;  // 18
    std::uint64_t                                       unk30;   // 30
    std::uint64_t                                       unk38;   // 38
    std::uint64_t                                       unk40;   // 40
    std::uint64_t                                       unk48;   // 48
    std::uint64_t                                       unk50;   // 50
    bool                                                set;     // 58
};

// A record with a vector of bytes after its first value.
struct Record_1455ea0
{
    std::uint64_t                                       unk00;   // 00
    std::vector<char, ContainerAllocator_126cb90<char>> values;  // 08
    std::uint64_t                                       unk20;   // 20
    std::uint64_t                                       unk28;   // 28
    std::uint64_t                                       unk30;   // 30
    std::uint64_t                                       unk38;   // 38
    std::uint64_t                                       unk40;   // 40
    std::uint64_t                                       unk48;   // 48
    std::uint64_t                                       unk50;   // 50
    std::uint64_t                                       unk58;   // 58
};
static_assert(sizeof(Record_1402e10) == 0x60, "Record_1402e10 size");
static_assert(sizeof(Record_14034f0) == 0x60, "Record_14034f0 size");
static_assert(sizeof(Record_144c510) == 0x60, "Record_144c510 size");
static_assert(sizeof(Record_1455dd0) == 0x60, "Record_1455dd0 size");
static_assert(sizeof(Record_1455ea0) == 0x60, "Record_1455ea0 size");
