// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the handle part follows the merged 0x5c4b10 (reconstruction/skyrim/magic/CommandEffect_5c4b10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatAimController, CombatObject: EXE_RTTI
// CombatObject::DeleteThis, CombatObject::GetObjectType, CombatObject::SaveGame, CombatObject::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot order is that of CombatAreaReference_80ef80.h
// AITimer_80aa70::LoadGame, BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadDataEndian80aa70: GUESS(low); a free-function spelling of BGSLoadGameBuffer::LoadDataEndian, which the included header does not declare
// CombatAimController_80aa70, CombatObject_80aa70, AITimer_80aa70, LoadValue80aa70, ReadHandle80aa70, unk10, unk18, unk28, target, unk34, unk38, unk3C, timer: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/magic/CommandEffect_5c4b10.h"

void LoadDataEndian80aa70(BGSLoadGameBuffer* a_buffer, void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

struct AITimer_80aa70
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736f20

    float aiTimer;  // 00
    float timer;    // 04
};

class CombatObject_80aa70
{
public:
    virtual ~CombatObject_80aa70();                          // 00
    virtual void          DeleteThis();                   // 01
    virtual std::uint32_t GetObjectType();                // 02
    virtual void          SaveGame(void* a_buffer);       // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);  // 04; callee at 0x854f90

    std::uint32_t refCount;  // 08
};

// The merged CombatAimController headers do not declare this override.
class CombatAimController_80aa70 : public CombatObject_80aa70
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer) override;  // compared: 0x80aa70

    void*          unk10;     // 10
    float          unk18[3];  // 18
    void*          unk28;     // 28
    std::uint32_t  target;    // 30
    std::uint32_t  unk34;     // 34
    std::uint32_t  unk38;     // 38
    std::uint32_t  unk3C;     // 3C
    AITimer_80aa70 timer;     // 40
};
static_assert(sizeof(CombatAimController_80aa70) == 0x48, "CombatAimController size");
