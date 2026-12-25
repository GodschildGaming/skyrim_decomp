// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// EntryOwner_317820::InsertAfter, EntryOwner_317820, EntryLink_317820, Entry_317820, LinkHeap_317820: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// EnsureInit, GetBlock, item, next, unk00, entries, AtEnd, head, added,  a_item, a_after, first, found, node, following, tail, displaced: GUESS(low); puts an entry into a singly linked list after another one
#pragma once

#include <cstddef>
#include <cstdint>


// The heap the links come from; neither call throws.
struct LinkHeap_317820
{
    // noexcept: the heap reports a failure by returning null.
    void EnsureInit(std::uint32_t* a_state) noexcept;                                    // callee at 0xcde810
    // noexcept: null means that no block was free.
    void* GetBlock(std::size_t a_bytes, std::uint32_t a_align, bool a_aligned) noexcept;  // callee at 0xcde250
};

extern LinkHeap_317820 g_listHeap_317820;    // 0x369a810
extern std::uint32_t   g_listHeapState_317820;  // 0x369ac98

// No data members: partial view of Entry_317820.
struct Entry_317820;

// A link of the list; the first one lives inside its owner.
struct EntryLink_317820
{
    explicit EntryLink_317820(Entry_317820* a_item) : item(a_item), next(nullptr) {}

    // The manager is made ready by the caller; noexcept makes the new expression test for null.
    static void* operator new(std::size_t a_size) noexcept { return g_listHeap_317820.GetBlock(a_size, 0U, false); }

    bool AtEnd() const { return !next && !item; }

    Entry_317820*     item;  // 00
    EntryLink_317820* next;  // 08
};

// Partial view of EntryOwner_317820: the list it carries.
struct EntryOwner_317820
{
    void InsertAfter(Entry_317820* a_item, Entry_317820* a_after);

    std::uint64_t    unk00[5];  // 00
    EntryLink_317820 entries;   // 28
};
