// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a70000_d_o2.cpp:389
// headPage, tailNextPtr, tailPage, freePages, writePtr, readPtr, count, ReleaseHeadPage, items, next: GUESS(medium); the cited sibling uses these names in its queue of the same shape
// HandleQueueMover671c80, HandleQueue671c80, HandlePage671c80, ModelHandle671c80, QueueOwner671c80, MoveTo, Clear, FreePage, target, queue, entry, a_owner, a_target, a_page, unk00, kItemsPerPage: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A counted handle; the destructor gives the object back.
struct ModelHandle671c80
{
    ~ModelHandle671c80();  // callee at 0x19adc0

    void* entry;  // 00
};

constexpr std::size_t kItemsPerPage = 16;

struct HandlePage671c80
{
    ModelHandle671c80 items[kItemsPerPage];  // 00
    HandlePage671c80* next;                  // 80
};

// A queue that keeps its items in linked pages.
class HandleQueue671c80
{
public:
    void MoveTo(HandleQueue671c80* a_target);  // callee at 0x6b77a0
    void FreePage(HandlePage671c80* a_page);   // callee at 0xce3eb0

    // Removes the first page and gives its memory back.
    void ReleaseHeadPage()
    {
        HandlePage671c80* next = headPage->next;
        if (headPage == tailPage) {
            writePtr = nullptr;
            readPtr = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            readPtr = next->items;
        }
        FreePage(headPage);
        headPage = next;
    }

    // Destroys the items and frees all pages, the spare ones too.
    void Clear()
    {
        while (count != 0) {
            readPtr->~ModelHandle671c80();
            ++readPtr;
            if (readPtr >= headPage->items + kItemsPerPage) {
                ReleaseHeadPage();
            }
            --count;
        }
        while (headPage) {
            ReleaseHeadPage();
        }
        tailPage = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        tailNextPtr = &headPage;
        while (freePages) {
            HandlePage671c80* next = freePages->next;
            FreePage(freePages);
            freePages = next;
        }
    }

    HandlePage671c80*  headPage;     // 00
    HandlePage671c80** tailNextPtr;  // 08
    HandlePage671c80*  tailPage;     // 10
    HandlePage671c80*  freePages;    // 18
    ModelHandle671c80* writePtr;     // 20
    ModelHandle671c80* readPtr;      // 28
    std::uint32_t      count;        // 30
};
static_assert(offsetof(HandleQueue671c80, count) == 0x30, "count offset");

struct QueueOwner671c80
{
    std::uint8_t      unk00[0x28];  // 00
    HandleQueue671c80 queue;        // 28
};
static_assert(offsetof(QueueOwner671c80, queue) == 0x28, "queue offset");

// Collects the handles of all owners it is called for in one queue.
class HandleQueueMover671c80
{
public:
    bool operator()(QueueOwner671c80& a_owner);

    HandleQueue671c80* target;  // 00
};
