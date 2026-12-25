// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink, FavoriteItemHandler, FavoriteSpellHandler, MagicItem, SpellAttack::Event: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSTEventSink::ProcessEvent, BSTEventSource, BSEventNotifyControl, kContinue, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellAttack::Event::spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FavoriteItemHandler::items, FavoriteSpellHandler::Function7ad400: GUESS(low)
// ItemArray, ItemArray::Remove, ItemArray::Function9a4b10, a_first, a_count, a_item: GUESS(low) STANDIN; the shared array, with the steps this handler needs
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/Unlockce0980.h"
#include "skyrim/magic/ActiveEffect_5bb750.h"

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue
};

template <class>
class BSTEventSource;

namespace SpellAttack
{
    // Names the spell of an attack.
    struct Event
    {
        MagicItem* spell;  // 00
    };
}

template <class, class>
struct FavoriteItemHandler;

template <class>
class BSTEventSink;

template <>
class BSTEventSink<SpellAttack::Event>
{
public:
    virtual ~BSTEventSink() {}                                                                                                               // 00
    virtual BSEventNotifyControl ProcessEvent(const SpellAttack::Event* a_event, BSTEventSource<SpellAttack::Event>* a_eventSource) = 0;  // 01
};

// An array that can drop elements from its front.
template <class T>
class ItemArray : public BSTArray<T>
{
public:
    // Destroys the elements from a_first on and closes the gap.
    void Remove(std::uint32_t a_first, std::uint32_t a_count)
    {
        T* item = static_cast<T*>(this->data) + a_first;
        T* const last = item + a_count;
        for (; item != last; ++item) {
            item->~T();
        }
        if (this->size == a_count) {
            if (this->data) {
                this->size = 0;
            }
        } else {
            Unlockce0980::Functionce0980(&this->size, this->data, a_first, a_first + a_count, this->size - a_first - a_count, sizeof(T));
            this->size -= a_count;
        }
    }

    // Adds an element at the end.
    std::uint32_t Function9a4b10(const T& a_item);  // external: 0x9a4b10
};

template <>
struct FavoriteItemHandler<MagicItem, SpellAttack::Event> : public BSTEventSink<SpellAttack::Event>
{
public:
    virtual ~FavoriteItemHandler() = default;

    ItemArray<MagicItem*> items;  // 08
};

struct FavoriteSpellHandler : public FavoriteItemHandler<MagicItem, SpellAttack::Event>
{
public:
    virtual ~FavoriteSpellHandler();
    BSEventNotifyControl ProcessEvent(const SpellAttack::Event* a_event, BSTEventSource<SpellAttack::Event>* a_eventSource) override;  // compared: 0x9a36d0
    void Function7ad400();  // callee at 0x7ad400
};
static_assert(sizeof(FavoriteSpellHandler) == 0x20, "the size its deleting destructor passes to the delete");
