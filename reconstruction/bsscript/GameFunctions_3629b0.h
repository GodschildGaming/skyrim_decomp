// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::MarkForDelete: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_thisObj: GUESS(low); named like the parameter of CommonLibSSE-NG's Script::ParseParameters; the other parameters are not read
// TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a result type
// TESForm, TESObjectREFR, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::formFlags, TESForm::SetDelete, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formFlags at 0x10, SetDelete in vtable slot 0x23 (RE/T/TESForm.h)
// TESForm::GetFile, a_idx: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger names the callee at 0x1e5ae0 TESForm::GetFile, CommonLibSSE-NG declares the same member (RE/T/TESForm.h)
// TESForm::IsPersistent: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged unit bsscript/GameFunctions_35b0f0.h
// TESForm::kDeletedBit: GUESS(low); the bit number of CommonLibSSE-NG's TESForm::RecordFlags::kDeleted
// TESObjectREFR::Function1e6b60, a_mask: GUESS(low); declared as in the merged unit skyrim_shared/refs/TESObjectREFR_1e6b60.h (sets or clears in-game form flags)
// TESObjectREFR::kInGameFlagMask: GUESS(low); the in-game flag this command sets, its meaning is unknown
// BSSimpleList, BSSimpleList::BSSimpleList, BSSimpleList::operator new, BSSimpleList::m_item, BSSimpleList::m_pkNext, BSSimpleList::AddHead, a_item, a_create, a_data, a_size: SIBLING(fo4-private@1b765c70, author-permission); declared as in the merged unit bscore/BSSimpleList_2409f0.h, with its game-heap node allocation
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, self, state, size, align, alignReq: GUESS(low); the heap singleton, its init guard and its allocation call, as the merged unit bscore/BSSimpleList_2409f0.h declares them
// g_list31dfbd8: GUESS(low); a global list of references the command adds to, presumably the references waiting for deletion
// g_player3230778: GUESS(low); the spelling of the merged unit bsscript/Actor_6abc00.h
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESForm::Slot01..Slot22, TESForm::unk08, TESForm::unk14, node, a_flags, a_bit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class Script;
class TESFile;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t  MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

template <class T>
class BSSimpleList
{
public:
    // Nodes come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    // Makes a node holding the item with no successor.
    BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(0) {}

    void AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data);

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};

// Puts the item at the front of the list: an empty head slot takes it directly, otherwise the old head item moves
// into a new node after the head.
template <class T>
inline void BSSimpleList<T>::AddHead(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data)
{
    if (a_item) {
        if (m_item) {
            BSSimpleList* node = a_create ? a_create(m_item, a_data) : new BSSimpleList(m_item);
            node->m_pkNext = m_pkNext;
            m_pkNext = node;
            m_item = a_item;
        } else {
            m_item = a_item;
        }
    }
}

class TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void SetDelete(bool a_set);  // 23

    TESFile* GetFile(std::int32_t a_idx) const;  // compared callee: 0x1e5ae0
    bool     IsPersistent() const;               // compared callee: 0x2e4ac0

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint16_t kInGameFlagMask = 1;

    void Function1e6b60(std::uint16_t a_mask, bool a_set);  // compared callee: 0x1e6b60
};

class PlayerCharacter : public TESObjectREFR
{
};

extern PlayerCharacter*              g_player3230778;
extern BSSimpleList<TESObjectREFR*> g_list31dfbd8;

class GameFunctions
{
public:
    static bool MarkForDelete(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                              ScriptLocals*, double&, std::uint32_t&);
};
