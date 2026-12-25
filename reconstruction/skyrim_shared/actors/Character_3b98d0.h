// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; permitted sibling game code, through a merged unit; other repository units; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; the array classes follow the merged unit skyrim_shared/actors/Character_3b9a20, and their Add the merged unit bscore/BSTArray_3aa130 (adapted from the sibling cited below).
// Character, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSScrapArrayAllocator: EXE_RTTI
// BSTArrayBase, BSTArrayBase::BSTArrayBase, ::~BSTArrayBase, BSTArray, BSScrapArray, BSFixedString, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray::Add, BSTArrayBase::AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission)
// Character::Function3b98d0, Character::Function547910, NameHolder3b98d0, NameHolder3b98d0::unk00, NameHolder3b98d0::name, BSFixedString::text, BSTArrayBase::used: GUESS(low)
// IAllocatorFunctor::Grow, ::Regrow, ::Release, BSTArrayAllocatorFunctor::owner, BSScrapArrayAllocator::Allocate, ::Reallocate, ::heap, ::block, ::room, ::unk14, BSTArray::Items, ::DestroyItems: GUESS(low)
// a_holder, a_passed3, a_passed4, a_text, a_names, a_allocator, a_allocSize, a_itemSize, a_itemCount, a_newCount, a_oldCount, a_from, a_moved, a_owner, a_item, a_first, functor, items, item, index, left, names, Element, Allocator: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class ScrapHeap;

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_text);  // callee at 0xeb1040
    ~BSFixedString();                            // callee at 0xeb1100

    // 00
    const char* text;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Grow(std::uint32_t a_itemCount, std::uint32_t a_itemSize) = 0;
        virtual bool Regrow(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) = 0;
        virtual void Release() = 0;
        // Nothing to release in the interface itself.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    ~BSTArrayBase();

    bool InitialReserve(IAllocatorFunctor& a_allocator, std::uint32_t a_itemCount, std::uint32_t a_itemSize);

    // Makes room for one more item; returns its index, or 0xFFFFFFFF when there is none (callee at 0xce0a20).
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);

    // 00
    std::uint32_t used;
};

class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_itemCount, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);
    void Deallocate();

    // 00
    ScrapHeap* heap = nullptr;
    // 08
    void* block = nullptr;
    // 10
    std::uint32_t room = 0;
    // 14
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BSScrapArrayAllocator), "scrap allocator size");

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Remembers the array storage that the calls below go to.
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) :
        owner(a_owner) {}
    // The array owns the storage, so nothing is released here.
    ~BSTArrayAllocatorFunctor() override {}

    bool Grow(std::uint32_t a_itemCount, std::uint32_t a_itemSize) override { return owner->Allocate(a_itemCount, a_itemSize); }
    bool Regrow(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) override
    {
        return owner->Reallocate(a_newCount, a_oldCount, a_from, a_moved, a_itemSize);
    }
    void Release() override { owner->Deallocate(); }

    // 08
    Allocator* owner;
};

template <class Element, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // Starts empty, with room for a_itemCount items.
    explicit BSTArray(std::uint32_t a_itemCount)
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        InitialReserve(functor, a_itemCount, sizeof(Element));
    }

    // Destroys the items and gives the storage back.
    ~BSTArray()
    {
        Element* const items = Items();
        if (items) {
            DestroyItems(items, used);
            Allocator::Deallocate();
            used = 0;
        }
    }

    // Appends a copy of an item when there is room for it.
    void Add(const Element& a_item)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), Allocator::room, sizeof(Element));
        if (index != 0xFFFFFFFF) {
            Element* const item = Items() + index;
            new (item) Element(a_item);
        }
    }

    // The first item.
    Element* Items() const { return static_cast<Element*>(Allocator::block); }

    // Runs the destructor of a_itemCount items from a_first on.
    static void DestroyItems(Element* a_first, std::uint32_t a_itemCount)
    {
        if (a_itemCount != 0) {
            std::size_t left = a_itemCount;
            do {
                a_first->~Element();
                ++a_first;
            } while (--left != 0);
        }
    }
};

template <class Element>
using BSScrapArray = BSTArray<Element, BSScrapArrayAllocator>;

// The object whose name the function reads. Only that member is known.
class NameHolder3b98d0
{
public:
    std::uint8_t  unk00[0x50];  // 00
    BSFixedString name;         // 50
};
static_assert(offsetof(NameHolder3b98d0, name) == 0x50, "NameHolder3b98d0::name offset");

class Character
{
public:
    // Puts a_holder's name in a list of one and hands it on with a_passed3 and a_passed4.
    bool Function3b98d0(const NameHolder3b98d0* a_holder, void* a_passed3, std::uint32_t a_passed4);  // compared: 0x3b98d0
    bool Function547910(BSScrapArray<BSFixedString>& a_names, std::uint32_t a_passed4, void* a_passed3);
};
