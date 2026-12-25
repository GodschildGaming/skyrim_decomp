// Source exposure: mixed (community headers; 2013 map symbol names; the pinned image listing).
// Code origin: the body and the class follow the merged unit unmapped/support/Function_1054cc0.cpp (0x1054cc0); the element type, the page size and the callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTObjectArena::~BSTObjectArena and BSTObjectArena::ReleaseHeadPage from Function_1054cc0::~Function_1054cc0 and Function_1054cc0::ReleaseHeadPage (reconstruction/unmapped/support/Function_1054cc0.h and .cpp)
// BSTObjectArenaScrapAlloc: from unmapped/support/BSTBTreePolicy_61ae10.h, labelled there; TESObjectREFR, BSHandleRefObject: from bscore/BSPointerHandleManagerInterface.h, labelled there
// BSTObjectArena, BSTObjectArena::~BSTObjectArena, Page, Item, ReferenceItem_61aef0, ReferenceItem_61aef0::~ReferenceItem_61aef0, ReleaseHeadPage: STANDIN GUESS(low); the class name is taken from the name of its allocator
// kItemsPerPage, items, next, object, headPage, tailNextPtr, tailPage, freePages, unk28, front, count, a_page, a_nextPage, page, nextPage, nextSlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface.h"
#include "BSTBTreePolicy_61ae10.h"

// One queued reference to a counted object. The count sits where TESObjectREFR has it; that it is one is a guess.
struct ReferenceItem_61aef0
{
    // Gives the reference back.
    ~ReferenceItem_61aef0()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    TESObjectREFR* object;  // 00
};
static_assert(sizeof(ReferenceItem_61aef0) == 0x8, "ReferenceItem_61aef0 size");

// A queue that keeps its elements in pages of a fixed size.
template <class Item, class Allocator, std::uint32_t kItemsPerPage>
class BSTObjectArena : public Allocator
{
public:
    struct Page
    {
        Item  items[kItemsPerPage];  // 000
        Page* next;                  // 200
    };

    ~BSTObjectArena();

    Page*         headPage;     // 08
    Page**        tailNextPtr;  // 10
    Page*         tailPage;     // 18
    Page*         freePages;    // 20
    Item*         unk28;        // 28
    Item*         front;        // 30
    std::uint32_t count;        // 38

private:
    // Unlinks the first page and frees it; resets the cursors when it was also the last one.
    void ReleaseHeadPage(Page* a_page, Page* a_nextPage)
    {
        if (a_page == tailPage) {
            unk28 = nullptr;
            front = nullptr;
            tailNextPtr = &headPage;
            tailPage = nullptr;
        } else {
            front = a_nextPage->items;
        }
        Allocator::Deallocate(a_page);
        headPage = a_nextPage;
    }
};

using BSTObjectArena61aef0 = BSTObjectArena<ReferenceItem_61aef0, BSTObjectArenaScrapAlloc, 64>;
static_assert(offsetof(BSTObjectArena61aef0::Page, next) == 0x200, "Page::next offset");
static_assert(offsetof(BSTObjectArena61aef0, headPage) == 0x8, "BSTObjectArena::headPage offset");
static_assert(offsetof(BSTObjectArena61aef0, front) == 0x30, "BSTObjectArena::front offset");
static_assert(offsetof(BSTObjectArena61aef0, count) == 0x38, "BSTObjectArena::count offset");
