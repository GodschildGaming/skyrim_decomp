// Source exposure: mixed (community headers; 2013 map symbol names; the pinned image listing).
// Code origin: the body and the class follow the merged unit unmapped/support/Function_1054cc0.cpp (0x1054cc0); the element type, the page size and the callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x61aef0 BSTObjectArena<ReferenceItem_61aef0, BSTObjectArenaScrapAlloc, 64>::~BSTObjectArena
// CI hash: 0x61aef0 ??1?$BSTObjectArena@UReferenceItem_61aef0@@UBSTObjectArenaScrapAlloc@@$0EA@@@QEAA@XZ
// Adapted bodies: BSTObjectArena::~BSTObjectArena from Function_1054cc0::~Function_1054cc0 (reconstruction/unmapped/support/Function_1054cc0.cpp)
#include "BSTObjectArena_61aef0.h"

// Destroys the elements still queued, from the front, and gives every page back to the allocator.
template <class Item, class Allocator, std::uint32_t kItemsPerPage>
BSTObjectArena<Item, Allocator, kItemsPerPage>::~BSTObjectArena()
{
    while (count != 0) {
        front->~Item();
        ++front;
        Page* page = headPage;
        Page** nextSlot = &page->next;
        if (front >= reinterpret_cast<Item*>(nextSlot)) {  // the link follows the last element of the page
            ReleaseHeadPage(page, *nextSlot);
        }
        --count;
    }

    while (headPage != nullptr) {
        Page* page = headPage;
        ReleaseHeadPage(page, page->next);
    }

    tailNextPtr = &headPage;
    tailPage = nullptr;
    unk28 = nullptr;
    front = nullptr;

    while (freePages != nullptr) {
        Page* page = freePages;
        Page* nextPage = page->next;
        Allocator::Deallocate(page);
        freePages = nextPage;
    }
}

// The queue whose destructor is compared.
template class BSTObjectArena<ReferenceItem_61aef0, BSTObjectArenaScrapAlloc, 64>;
