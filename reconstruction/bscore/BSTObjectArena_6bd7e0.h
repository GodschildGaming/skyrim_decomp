// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_f_f4.cpp:373
// BSTObjectArena, BSTObjectArena::RemoveHeadPage, BSTObjectArena::ClearFront, BSTObjectArena::Clear, BSTObjectArenaHeapAlloc, BSTObjectArenaHeapAlloc::Deallocate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Page, items, next, head, nextPage, current, freePages, currAlloc, currFront, count: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Handle6bd7e0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Holds one object that has to be let go.
class Handle6bd7e0
{
public:
    ~Handle6bd7e0();  // callee at 0x19adc0

    void* unk00;  // 00
};
static_assert(sizeof(Handle6bd7e0) == 8, "Handle6bd7e0 size");

struct BSTObjectArenaHeapAlloc
{
    void Deallocate(void* a_block) const;  // callee at 0xce3eb0
};

// A queue of objects in pages of a fixed size; empty pages are kept for later.
template <class T, class Alloc, std::uint32_t N>
class BSTObjectArena : public Alloc
{
public:
    struct Page
    {
        T     items[N];
        Page* next;
    };

    // Takes the first page off the list and frees it or keeps it for later.
    void RemoveHeadPage(bool a_freePages)
    {
        Page* next = head->next;
        if (head == current)
        {
            currAlloc = nullptr;
            currFront = nullptr;
            nextPage = &head;
            current = nullptr;
        }
        else
        {
            currFront = next->items;
        }
        if (a_freePages)
        {
            Alloc::Deallocate(head);
        }
        else
        {
            head->next = freePages;
            freePages = head;
        }
        head = next;
    }

    // Destroys the first object.
    void ClearFront(bool a_freePages)
    {
        currFront->~T();
        ++currFront;
        if (currFront >= &head->items[N])
        {
            RemoveHeadPage(a_freePages);
        }
        --count;
    }

    // Destroys all objects and frees the pages or keeps them for later.
    void Clear(bool a_freePages)
    {
        while (count != 0)
        {
            ClearFront(a_freePages);
        }
        while (head != nullptr)
        {
            RemoveHeadPage(a_freePages);
        }
        nextPage = &head;
        current = nullptr;
        currAlloc = nullptr;
        currFront = nullptr;
        if (a_freePages)
        {
            while (freePages != nullptr)
            {
                Page* next = freePages->next;
                Alloc::Deallocate(freePages);
                freePages = next;
            }
        }
    }

    Page*         head;       // 00
    Page**        nextPage;   // 08
    Page*         current;    // 10
    Page*         freePages;  // 18
    T*            currAlloc;  // 20
    T*            currFront;  // 28
    std::uint32_t count;      // 30
};
static_assert(sizeof(BSTObjectArena<Handle6bd7e0, BSTObjectArenaHeapAlloc, 16>) == 0x38, "BSTObjectArena size");
