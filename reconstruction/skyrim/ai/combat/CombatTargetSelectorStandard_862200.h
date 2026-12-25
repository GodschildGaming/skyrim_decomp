// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTargetSelectorStandard, CombatTargetSelector, CombatObject, TESForm, Actor: EXE_RTTI
// AITimer, AITimer::LoadGame, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, CombatTargetSelector::LoadGame, CombatTargetSelectorStandard::LoadGame, BGSLoadGameBuffer, FormID, TESForm::LookupByID, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadSavedFormID, BGSLoadGameBuffer::ReadFormAs, BGSLoadGameBuffer::LoadValue: GUESS(low); after the names of the merged unit CombatArea_80e7f0.h
// NiRefObject::refCount, NiRefObject::unk0C, TESForm::unk08, Actor::unk20, Actor::refCount, Actor::kRefCountMask: GUESS(low)
// ActorHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle::handle, g_invalidHandle219e55c, CreateHandle17e4b0, a_out, a_actor, a_buffer, a_id, a_data, a_size, a_swapSize, a_value: GUESS(low)
// CombatTargetSelector::unk10, CombatTargetSelector::target, CombatTargetSelector::unk1C, CombatTargetSelector::unk20, CombatTargetSelectorStandard::unk28: GUESS(low); the base's load (0x861e80) is inlined here
// TESForm, BGSLoadGameBuffer, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function reads
#pragma once

#include <cstddef>
#include <cstdint>

using FormID = std::uint32_t;

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(FormID a_id);  // compared callee: 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};

class Actor : public TESForm
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    void*         unk20;     // 20
    std::uint32_t refCount;  // 28
};
static_assert(offsetof(Actor, refCount) == 0x28, "Actor::refCount offset");

extern const std::uint32_t g_invalidHandle219e55c;

std::uint32_t* CreateHandle17e4b0(std::uint32_t* a_out, Actor* a_actor);  // compared callee: 0x17e4b0

// Names an actor; an actor nobody holds gets the empty handle.
class ActorHandle
{
public:
    ActorHandle& operator=(Actor* a_actor)
    {
        if (a_actor && (a_actor->refCount & Actor::kRefCountMask) == 0) {
            handle = g_invalidHandle219e55c;
        } else {
            std::uint32_t created;
            CreateHandle17e4b0(&created, a_actor);
            handle = created;
        }
        return *this;
    }

    std::uint32_t handle;  // 00
};

class BGSLoadGameBuffer
{
public:
    bool ReadSavedFormID(FormID& a_id);                                                       // compared callee: 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // compared callee: 0x637e70

    // Reads a saved form identifier and returns the form it names now, or null when that is of another type.
    template <class T>
    T* ReadFormAs()
    {
        FormID id = 0;
        ReadSavedFormID(id);
        return dynamic_cast<T*>(TESForm::LookupByID(id));
    }

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

struct AITimer
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x736f20

    float aiTimer;  // 00
    float timer;    // 04
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class CombatObject : public NiRefObject
{
public:
    virtual std::uint32_t GetObjectType() = 0;                   // 02
    virtual void          SaveGame(void* a_buffer);              // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04; compared callee: 0x854f90
};

class CombatTargetSelector : public CombatObject
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) override
    {
        CombatObject::LoadGame(a_buffer);
        unk10 = nullptr;
        target = a_buffer->ReadFormAs<Actor>();
        a_buffer->LoadValue(unk1C);
        a_buffer->LoadValue(unk20);
    }

    void*         unk10;   // 10
    ActorHandle   target;  // 18
    std::uint32_t unk1C;   // 1C
    std::uint32_t unk20;   // 20
};

class CombatTargetSelectorStandard : public CombatTargetSelector
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // compared: 0x862200

    AITimer unk28;  // 28
};
static_assert(offsetof(CombatTargetSelectorStandard, unk28) == 0x28, "CombatTargetSelectorStandard::unk28 offset");
