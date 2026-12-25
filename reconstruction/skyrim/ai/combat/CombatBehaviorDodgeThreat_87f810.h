// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorTreeNodeObjectBase_879640.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and an anonymous sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorTreeNodeObjectBase, CombatBehaviorDodgeThreat, PathingStreamSaveGame: EXE_RTTI
// CombatBehaviorDodgeThreat_87f810, PathingWriter_87f810, PathingStreamSaveGame_87f810, ThreatSource_87f810, SaveObject854fa0, SaveObjectID639a80, SaveGame, WriteObject, object00, object10, object18, threat, objectID, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B: GUESS(low) STANDIN; views with only what the compared function uses
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, const CombatObject* a_object);  // callee at 0x854fa0
void SaveObjectID639a80(BGSSaveGameBuffer* a_buffer, std::uint32_t a_id, std::uint32_t a_flags);  // callee at 0x639a80

class PathingWriter_87f810
{
public:
    virtual void Slot00();                             // 00
    virtual void Slot01();                             // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual void Slot04();                             // 04
    virtual void Slot05();                             // 05
    virtual void Slot06();                             // 06
    virtual void Slot07();                             // 07
    virtual void Slot08();                             // 08
    virtual void Slot09();                             // 09
    virtual void Slot0A();                             // 0A
    virtual void Slot0B();                             // 0B
    virtual bool WriteObject(const std::uint64_t& a_object);  // 0C
};

// A pathing stream that writes into a save buffer. BGSProcedureFlightGrabExecState_46e340.h has it too, but cannot be
// included beside the behavior headers.
class PathingStreamSaveGame_87f810 : public PathingWriter_87f810
{
public:
    explicit PathingStreamSaveGame_87f810(BGSSaveGameBuffer* a_buffer);  // callee at 0x7ac290
    ~PathingStreamSaveGame_87f810();                                     // callee at 0x7ac2b0

    BGSSaveGameBuffer* buffer;  // 08
};

struct ThreatSource_87f810
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t objectID;     // 10
};

// The CombatBehaviorDodgeThreat of CombatBehaviorSavedData.h declares SaveGame without a body and does not give the
// type of the object at 18.
class CombatBehaviorDodgeThreat_87f810
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer)
    {
        SaveObject854fa0(a_buffer, object00);
        SaveObject854fa0(a_buffer, object10);
        timer20.SaveGame(a_buffer);
        timer28.SaveGame(a_buffer);
        SaveObjectID639a80(a_buffer, object18 ? object18->objectID : 0, 0);
        PathingStreamSaveGame_87f810 stream(a_buffer);
        PathingWriter_87f810&        out = stream;  // guess: the object is written through the generic stream interface
        out.WriteObject(threat);
    }

    void LoadGame(BGSLoadGameBuffer* a_buffer);
    void Update();
    void Exit();

    CombatObject*        object00;  // 00
    std::uint64_t        threat;    // 08
    CombatObject*        object10;  // 10
    ThreatSource_87f810* object18;  // 18
    AITimer              timer20;   // 20
    AITimer              timer28;   // 28
};
static_assert(sizeof(CombatBehaviorDodgeThreat_87f810) == 0x30, "CombatBehaviorDodgeThreat size");
