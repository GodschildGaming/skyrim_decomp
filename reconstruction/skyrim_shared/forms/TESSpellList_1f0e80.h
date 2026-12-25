// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; Fallout 4 PDB names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_6_f4_mbsscraparray-bstarray.cpp:22
// TESSpellList, SpellItem, TESLevSpell, TESShout: EXE_RTTI
// BSTArrayBase1f0e80, IAllocatorFunctor, BSScrapArrayAllocator1f0e80, BSTArrayAllocatorFunctor1f0e80, BSScrapArray1f0e80: GUESS(low) STANDIN; the game's scrap array and its parts, reduced to what this unit uses; the labels below name their members under the real class names
// TESForm::AddCompileIndex, TESForm::GetFile, TESForm::LookupByID, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::InitialReserve, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// InitComponent, SpellSlot, SpellData, pSpellData, spells, levSpells, shouts, numSpells, numLevSpells, numShouts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetSpellData, GetSpellCount, GetSpell, GetLeveledSpell, GetShout, SetSpell, GetFormID, SpellSlot::Allocate, SpellSlot::Cast, formID, spell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSScrapArray::CopyTo, BSScrapArray::Reserve, BSScrapArray::push_back, BSScrapArray::Count, BSScrapArray::empty, BSTArrayBase::AddUninitialized: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SpellFormType, kSpell, kLeveledSpell, kShout, QAllocSize, pAllocator, FormLookup1f0e80, g_editorIDQueryBusy21a3788, heap, block, room, unk14, used: GUESS(low)
// a_owner, a_form, a_index, a_id, a_file, a_formID, a_count, a_itemSize, a_newCount, a_oldCount, a_from, a_moved, a_allocator, a_capacity, a_item, a_size, a_memory, a_target: GUESS(low)
// TESForm, BaseFormComponent, MemoryManager: declared in the included headers
// Adapted bodies: operator= is treated as adapted; the source above has a body of the same shape.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bscore/MemoryManager.h"
#include "TESForm.h"

class SpellItem : public TESForm
{
};

class TESLevSpell : public TESForm
{
};

class TESShout : public TESForm
{
};

class BSTArrayBase1f0e80
{
public:
    // How the array reaches the storage it works on.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;                                                                                         // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                                                                                                             // 02
        virtual ~IAllocatorFunctor() {}                                                                                                                                  // 03
    };

    BSTArrayBase1f0e80();   // callee at 0xce0970
    ~BSTArrayBase1f0e80();  // callee at 0xce0ca0

    // Gets the first block, with room for a_count items.
    bool InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0

    // Makes room for one more item; returns its index, or 0xFFFFFFFF when there is none.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t used;  // 00
};

class BSScrapArrayAllocator1f0e80
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize);
    void Deallocate();  // callee at 0xce11f0

    std::uint32_t QAllocSize() const { return room; }

    void*         heap = nullptr;   // 00
    void*         block = nullptr;  // 08
    std::uint32_t room = 0;         // 10
    std::uint32_t unk14;            // 14
};
static_assert(sizeof(BSScrapArrayAllocator1f0e80) == 0x18, "BSScrapArrayAllocator1f0e80 size");

template <class Allocator>
class BSTArrayAllocatorFunctor1f0e80 : public BSTArrayBase1f0e80::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor1f0e80(Allocator* a_allocator) : pAllocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor1f0e80() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override { return pAllocator->Allocate(a_count, a_itemSize); }
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_from, a_moved, a_itemSize);
    }
    void Deallocate() const override { pAllocator->Deallocate(); }

    Allocator* pAllocator;  // 08
};

// A short-lived list whose items live on the scrap heap.
template <class T>
class BSScrapArray1f0e80 : public BSScrapArrayAllocator1f0e80, public BSTArrayBase1f0e80
{
public:
    explicit BSScrapArray1f0e80(std::uint32_t a_count) { Reserve(a_count); }
    ~BSScrapArray1f0e80()
    {
        if (block) {
            Deallocate();
            used = 0;
        }
    }

    void Reserve(std::uint32_t a_count) { InitialReserve(BSTArrayAllocatorFunctor1f0e80<BSScrapArrayAllocator1f0e80>(this), a_count, sizeof(T)); }

    void push_back(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor1f0e80<BSScrapArrayAllocator1f0e80>(this), QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (&(*this)[index]) T(a_item);
        }
    }

    // Copies all items to a_target.
    template <class U>
    void CopyTo(U* a_target)
    {
        for (std::uint32_t i = 0; i < Count(); ++i) {
            a_target[i] = (*this)[i];
        }
    }

    T&            operator[](std::uint32_t a_index) { return static_cast<T*>(block)[a_index]; }
    std::uint32_t Count() const { return used; }
    bool          empty() const { return used == 0; }
};
static_assert(sizeof(BSScrapArray1f0e80<SpellItem*>) == 0x20, "BSScrapArray1f0e80 size");

// One spell of a list: a form ID while loading, the form afterwards.
template <class T>
union SpellSlot
{
    std::uint32_t formID;
    T*            spell;

    SpellSlot& operator=(T* a_spell)
    {
        spell = a_spell;
        return *this;
    }

    std::uint32_t GetFormID() const { return formID; }

    static SpellSlot* Allocate(std::uint32_t a_count) { return new SpellSlot[a_count]; }
    static T*         Cast(TESForm* a_form) { return dynamic_cast<T*>(a_form); }

    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete[](void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }
};

// The form lookups this unit calls; they are members of the game's TESForm.
class FormLookup1f0e80
{
public:
    static TESFile* GetFile(const TESForm* a_form, std::int32_t a_index);       // callee at 0x1e5ae0
    static void     AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);      // callee at 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_formID);                         // callee at 0x1e5860
};

// Set while an editor ID is being asked for.
extern bool g_editorIDQueryBusy21a3788;  // data at 0x21a3788

// The spells, leveled spells and shouts of an actor or race.
class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData
    {
        SpellSlot<SpellItem>*   spells;        // 00
        SpellSlot<TESLevSpell>* levSpells;     // 08
        SpellSlot<TESShout>*    shouts;        // 10
        std::uint32_t           numSpells;     // 18
        std::uint32_t           numLevSpells;  // 1C
        std::uint32_t           numShouts;     // 20

        std::uint32_t           GetSpellCount() const { return numSpells; }
        SpellSlot<SpellItem>&   GetSpell(std::uint32_t a_index) { return spells[a_index]; }
        SpellSlot<TESLevSpell>& GetLeveledSpell(std::uint32_t a_index) { return levSpells[a_index]; }
        SpellSlot<TESShout>&    GetShout(std::uint32_t a_index) { return shouts[a_index]; }
    };

    void InitComponent(TESForm* a_owner);

    SpellData*    GetSpellData() const { return pSpellData; }
    std::uint32_t GetSpellCount() const { return GetSpellData()->GetSpellCount(); }
    void          SetSpell(std::uint32_t a_index, SpellItem* a_spell) { GetSpellData()->GetSpell(a_index) = a_spell; }

    SpellData* pSpellData;  // 08
};
static_assert(sizeof(TESSpellList::SpellData) == 0x28, "SpellData size");
static_assert(offsetof(TESSpellList, pSpellData) == 0x08, "TESSpellList data offset");
