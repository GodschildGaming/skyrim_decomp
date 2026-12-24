// Source exposure: mixed (community headers; CrashLogger PDB names, none taken; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REntryCache, table, tableSize, tombstoneCount: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); see EntryDBBase_20bd20.h for the shared names
// BSTObjectArena, BSTObjectArenaScrapAlloc, allocate_bytes, deallocate_bytes, scrapHeap, Page, next, iterator, clear, begin, end, empty, push_back, Allocator, N, T, a_bytes, a_page, a_value: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Adapted bodies: BSTObjectArena::~BSTObjectArena, clear, begin, end, push_back, AddPage, FreeHead and iterator::operator++, treated as adapted: shaped like the BSTObjectArena members of powerof3/CommonLibSSE@654e55f include/RE/B/BSTObjectArena.h:138 to 310 (GPL-3.0). Changes: elements in place of bytes, emptied pages go back to the heap at once, and the append is one function for plain values.
// Rehash, End, AddPage, FreeHead, Entries, entries, entry, moved, slot, items, page, item, head, nextLink, tail, freePages, last, first, count: GUESS(low) STANDIN
// a_memory, a_item, a_other: GUESS(low) STANDIN
#pragma once

#include <cstring>

#include "EntryDBBase_20bd20.h"

// Gives out memory of the current thread's scrap heap.
class BSTObjectArenaScrapAlloc
{
public:
    BSTObjectArenaScrapAlloc();   // callee at 0xce3f00
    ~BSTObjectArenaScrapAlloc();  // callee at 0xce3f60

    void* allocate_bytes(std::size_t a_bytes);  // callee at 0xce3f70
    void  deallocate_bytes(void* a_memory);     // callee at 0xce3f90

    void* scrapHeap;  // 00
};

// A queue that keeps its elements in linked pages.
template <class T, class Allocator, std::uint32_t N>
class BSTObjectArena : private Allocator
{
public:
    struct Page
    {
        // The place behind the last element.
        T* End() { return items + N; }

        T     items[N];  // 00
        Page* next;      // behind the elements
    };

    // Walks the elements from page to page; the past-the-end place has no page.
    class iterator
    {
    public:
        iterator(Page* a_page, T* a_item) :
            page(a_page),
            item(a_item)
        {
        }

        T& operator*() const { return *item; }

        bool operator!=(const iterator& a_other) const { return item != a_other.item; }

        iterator& operator++()
        {
            ++item;
            if (item >= page->End()) {
                page = page->next;
                if (page) {
                    item = page->items;
                }
            }
            return *this;
        }

        Page* page;  // 00
        T*    item;  // 08
    };

    BSTObjectArena() :
        head(nullptr),
        nextLink(&head),
        tail(nullptr),
        freePages(nullptr),
        last(nullptr),
        first(nullptr),
        count(0)
    {
    }

    ~BSTObjectArena()
    {
        clear();
        while (head) {
            FreeHead();
        }
        nextLink = &head;
        tail = nullptr;
        last = nullptr;
        first = nullptr;
        while (freePages) {
            Page* page = freePages;
            Page* next = page->next;
            Allocator::deallocate_bytes(page);
            freePages = next;
        }
    }

    bool empty() const { return count == 0; }

    // Adds one element at the end.
    void push_back(const T& a_value)
    {
        if (!tail || last == tail->End()) {
            AddPage();
        }
        T* item = last;
        last = item + 1;
        ++count;
        *item = a_value;
    }

    // Takes every element out, page by page.
    void clear()
    {
        while (count) {
            ++first;
            if (first >= head->End()) {
                FreeHead();
            }
            --count;
        }
    }

    iterator begin()
    {
        if (first == last) {
            return end();
        }
        return iterator(head, head ? first : nullptr);
    }

    iterator end()
    {
        T* item = last;
        if (tail && item >= tail->End() && tail->next) {
            item = tail->next->items;
        }
        return iterator(nullptr, item);
    }

private:
    // Links an empty page behind the others, a spare one if there is any.
    void AddPage()
    {
        Page* page = freePages;
        if (page) {
            freePages = page->next;
        } else {
            page = static_cast<Page*>(Allocator::allocate_bytes(sizeof(Page)));
        }
        page->next = nullptr;
        *nextLink = page;
        nextLink = &page->next;
        tail = page;
        if (!first) {
            first = page->items;
        }
        last = page->items;
    }

    // Gives the first page back to the heap.
    void FreeHead()
    {
        Page* page = head;
        Page* next = page->next;
        if (page == tail) {
            last = nullptr;
            first = nullptr;
            nextLink = &head;
            tail = nullptr;
        } else {
            first = next->items;
        }
        Allocator::deallocate_bytes(page);
        head = next;
    }

    Page*         head;       // 08
    Page**        nextLink;   // 10
    Page*         tail;       // 18
    Page*         freePages;  // 20
    T*            last;       // 28
    T*            first;      // 30
    std::uint32_t count;      // 38
};

namespace BSResource
{
    // Puts every entry in place again and drops the tombstones; the caller holds the table as writer.
    template <class Traits>
    void REntryCache<Traits>::Rehash()
    {
        using Entries = BSTObjectArena<EntryT*, BSTObjectArenaScrapAlloc, 128>;

        Entries entries;
        for (std::uint32_t i = 0; i < tableSize; ++i) {
            EntryT*& slot = table[i];
            if (slot && slot != Tombstone()) {
                entries.push_back(slot);
            }
        }
        if (!entries.empty()) {
            typename Entries::iterator       entry = entries.begin();
            const typename Entries::iterator end = entries.end();
            std::memset(table, 0, tableSize * sizeof(EntryT*));
            for (; entry != end; ++entry) {
                EntryT* moved = *entry;
                Insert(table, tableSize, moved);
            }
        }
        tombstoneCount = 0;
    }
}

