// Source exposure: mixed (the pinned image listing; community declarations; 2013 map names through reconstruction/bsscript/SkyrimVM_9d9fa0.h).
// Code origin: original reconstruction from the pinned image listing; the list iterators are adapted from reconstruction/bsscript/SkyrimVM_9d9fa0.h, declared in BGSSynchronizedAnimationInstance_54e8c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESDataHandler::formArrays: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFormList::Begin, TESFormList::End, TESFormList::QBuffer: SYMBOLS(tesv-2013-map)
// TESFormList, TESFormList::data, TESFormList::capacity, TESFormList::unk0C, TESFormList::size, TESFormList::unk14, TESDataHandler::unk000, Function321950, g_dataHandler219ded8, kMaterialObjectFormType, kMaterialObjectContext, kFormTypeCount: GUESS(low)
// context, forms, form, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/audio/BGSMaterialObject_320fc0.h"
#include "BGSSynchronizedAnimationInstance_54e8c0.h"

// Form type of material objects, and the number of form types the data handler lists.
constexpr std::uint8_t kMaterialObjectFormType = 0x7E;
constexpr std::size_t kFormTypeCount = 0x8A;
// Memory context the engine records while the property lists are emptied.
constexpr std::uint32_t kMaterialObjectContext = 0x5F;

// The data handler's list of the loaded forms of one type.
struct TESFormList
{
    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;
    std::uint32_t size;      // 10
    std::uint32_t unk14;

    // Returns the element storage.
    void* QBuffer() { return data; }

    // Returns the position of the first element, or a null position for an empty list.
    BSTArrayIterator<TESForm*> Begin()
    {
        if (size == 0) {
            return BSTArrayIterator<TESForm*>(nullptr);
        }
        return BSTArrayIterator<TESForm*>(static_cast<TESForm**>(QBuffer()));
    }

    // Returns the position past the last element, or a null position for an empty list.
    BSTArrayIterator<TESForm*> End()
    {
        const std::uint32_t count = size;
        if (count == 0) {
            return BSTArrayIterator<TESForm*>(nullptr);
        }
        return BSTArrayIterator<TESForm*>(static_cast<TESForm**>(QBuffer()) + count);
    }
};
static_assert(sizeof(TESFormList) == 0x18, "TESFormList size");

class TESDataHandler
{
public:
    std::uint8_t unk000[0x10];
    TESFormList formArrays[kFormTypeCount];  // 010
};

extern TESDataHandler* g_dataHandler219ded8;

void Function321950();  // compared: 0x321950
