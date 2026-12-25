// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAreaRadius, CombatArea, CombatObject, TESForm: EXE_RTTI
// BGSLoadGameBuffer::LoadDataEndian, AITimer, AITimer::LoadGame: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiRefObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame, CombatArea::LoadGame, CombatAreaRadius::LoadGame, BGSLoadGameBuffer, FormID, TESForm::LookupByID, NiPoint3, x, y, z, AITimer::aiTimer, AITimer::timer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadSavedFormID, BGSLoadGameBuffer::ReadForm, BGSLoadGameBuffer::LoadValue, CombatArea::unk10, CombatArea::areaForm, CombatArea::unk20, CombatArea::unk28, CombatArea::unk2C, CombatArea::unk2D: GUESS(low); the names of the merged unit CombatArea_80e7f0.h
// AreaLocation, AreaLocation::LoadGame, AreaLocation::position, AreaLocation::unk0C, AreaLocation::space, CombatAreaRadius::location, CombatAreaRadius::radius, NiRefObject::refCount, NiRefObject::unk0C, a_buffer, a_id, a_data, a_size, a_swapSize, a_value: GUESS(low); the names of the merged unit CombatAreaReference_80ef80.h
// TESForm, BGSLoadGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function reads
#pragma once

#include <cstddef>
#include <cstdint>

using FormID = std::uint32_t;

class TESForm
{
public:
    static TESForm* LookupByID(FormID a_id);  // compared callee: 0x1e5860
};

class BGSLoadGameBuffer
{
public:
    bool ReadSavedFormID(FormID& a_id);                                                       // compared callee: 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // compared callee: 0x637e70

    // Reads a saved form identifier and returns the form it names now.
    TESForm* ReadForm()
    {
        FormID id = 0;
        ReadSavedFormID(id);
        return TESForm::LookupByID(id);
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

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position and the space that holds it.
struct AreaLocation
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared callee: 0x2a10c0

    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(sizeof(AreaLocation) == 0x18, "AreaLocation size");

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

class CombatArea : public CombatObject
{
public:
    // The load of 0x80e7f0, inlined here; the cached pointer at 0x10 is rebuilt later.
    void LoadGame(BGSLoadGameBuffer* a_buffer) override
    {
        CombatObject::LoadGame(a_buffer);
        unk10 = nullptr;
        areaForm = a_buffer->ReadForm();
        a_buffer->LoadValue(unk28);
        a_buffer->LoadValue(unk2C);
        a_buffer->LoadValue(unk2D);
        unk20.LoadGame(a_buffer);
    }

    void*    unk10;     // 10
    TESForm* areaForm;  // 18
    AITimer  unk20;     // 20
    float    unk28;     // 28
    bool     unk2C;     // 2C
    bool     unk2D;     // 2D
};
static_assert(offsetof(CombatArea, unk2D) == 0x2D, "CombatArea::unk2D offset");

class CombatAreaRadius : public CombatArea
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // compared: 0x80ec40

    AreaLocation location;  // 30
    float        radius;    // 48
};
static_assert(offsetof(CombatAreaRadius, radius) == 0x48, "CombatAreaRadius::radius offset");
