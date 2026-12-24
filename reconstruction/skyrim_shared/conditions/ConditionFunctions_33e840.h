// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConditionFunctions: GUESS(low); the static container as the merged units ConditionFunctions_330290.h and ConditionFunctions_32ffc0.h name it; the original signature is unverified
// ConditionFunctions::IsLastHostileActor: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// FormType, FormType::ActorCharacter, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); formType at 0x1A (RE/T/TESForm.h)
// TESObjectREFR::AsActor: GUESS(low); a form-type checked cast to Actor
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a scratch array of handles, laid out as the merged header bscore/BSTArray.h does
// BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::allocator, BSScrapArrayAllocator::unk14, BSScrapArrayAllocator::Free: GUESS(low); named as in the merged header bscore/BSTArray.h (callee at 0xce11f0)
// BSTArrayBase::BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor of the size word, called out of line as the merged unit bssystem/BSThreadEvent_ceb2d0.h declares the callee at 0xce0970
// BSTArrayBase::~BSTArrayBase: GUESS(low); as the merged header bscore/BSTArray.h declares the callee at 0xce0ca0
// BSScrapArrayAllocator::BSScrapArrayAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); inline, starting empty
// BSScrapArray::operator[], BSScrapArray::~BSScrapArray: GUESS(low); inline, the release order as in the merged header bscore/BSTArray.h
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the compared code calls is declared
// ProcessLists::AreHostileActorsNear: CRASHLOGGER_PDB(59818@2026.10.24); the callee at 0x785b30, which fills the array with the hostile actors near the player
// g_processLists219e570: GUESS(low); declared as the merged unit bsscript/GameFunctions_3510d0.h does
// BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::Function687400: GUESS(low); declared as the merged unit bsscript/Actor_a010d0.h does (the handle of an actor, written to the out value and returned)
// TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk20, a_buffer, a_index, a_subject, a_out, a_thisObj, a_result, actor, hostiles, handle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    // Returns this reference as an Actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    std::uint8_t unk20[0x80];  // 20
};

class Actor : public TESObjectREFR
{
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts with no heap and no storage.
    BSScrapArrayAllocator() :
        allocator(nullptr), data(nullptr), capacity(0)
    {}

    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(offsetof(BSScrapArrayAllocator, capacity) == 0x10, "BSScrapArrayAllocator::capacity offset");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // compared callee: 0xce0970
    ~BSTArrayBase();  // compared callee: 0xce0ca0

    std::uint32_t size;  // 00
};

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Returns the element at the given index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }

    // Gives the storage back when there is any.
    ~BSScrapArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<std::uint32_t>) == 0x20, "BSScrapArray size");

class ProcessLists
{
public:
    bool AreHostileActorsNear(BSScrapArray<std::uint32_t>* a_buffer);  // compared callee: 0x785b30
};

extern ProcessLists* g_processLists219e570;

class BSPointerHandleManagerInterface
{
public:
    static std::uint32_t* Function687400(Actor* a_subject, std::uint32_t* a_out);  // compared callee: 0x687400
};

class ConditionFunctions
{
public:
    static bool IsLastHostileActor(TESObjectREFR* a_thisObj, void*, void*, double& a_result);
};
