// Source exposure: mixed (CrashLogger PDB names; community declarations; sibling-build symbol names through the included headers; the pinned image listing; the image's run-time type information).
// Code origin: written from the pinned image listing and the image's run-time type information; the stream follows the shape of the merged unmapped/support/MovementPostUpdateArbiter_121bd00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentActorAvoider, IMovementPlannerAgent, IMovementPathManagerAgent, IMovementQueryActorAvoidance: EXE_RTTI STANDIN; partial views, the interfaces declare only their destructor and leave out their own bases
// MovementAgentActorAvoider::Function121e820: GUESS(low); fills virtual slot 0x0B of the class, presumably the save function
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// AvoiderWriteStream, WriteFloat, WriteUInt32, WriteFlag, WriteHandle, WritePointer, WriteVec3, a_value, a_object, a_flag, a_vector, a_stream: GUESS(low) STANDIN; named after the argument each slot takes
// AvoidanceTarget, pos, radius, unk0C, unk18, unk24, unk2C, unk34, unk38, unk3C: GUESS(low) STANDIN; pos and radius are the names in the merged unmapped/support/MovementAgentActorAvoider_121ef10.h
// Obj121ffa0, Obj121ffa0::Function121ffa0, Obj121ffa0::unk00, Obj121ffa0::unk04: GUESS(low) STANDIN; the merged unmapped/support/Obj121ffa0.h has another parameter type, a view of the stream without the float slot
// RefObj, refObj, entries, capacity, entryCount, unk30, unk38, unk54, unk5C, unk60, unk68, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, target, targetCount, i: GUESS(low) STANDIN; refObj and entries are the names in the merged unmapped/support/MovementAgentActorAvoider_121f980.h; the slots are virtual slots whose names are unknown
// MovementAgent: from skyrim/ai/movement/MovementAgent.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "MovementAgent.h"

class RefObj;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// guess: the stream a movement agent writes its state to.
class AvoiderWriteStream
{
public:
    virtual void Slot00();                              // 00
    virtual void WriteFloat(float a_value);             // 01
    virtual void Slot02();                              // 02
    virtual void Slot03();                              // 03
    virtual void WriteUInt32(std::uint32_t a_value);    // 04
    virtual void Slot05();                              // 05
    virtual void Slot06();                              // 06
    virtual void Slot07();                              // 07
    virtual void Slot08();                              // 08
    virtual void Slot09();                              // 09
    virtual void WriteFlag(bool a_flag);                // 0A
    virtual void WriteHandle(std::uint32_t a_value);    // 0B
    virtual void WritePointer(RefObj* const* a_object); // 0C

    // Writes the three coordinates one after another.
    void WriteVec3(const NiPoint3& a_vector)
    {
        WriteFloat(a_vector.x);
        WriteFloat(a_vector.y);
        WriteFloat(a_vector.z);
    }
};

// Two numbers that are written together.
class Obj121ffa0
{
public:
    // Writes both numbers to the stream.
    void Function121ffa0(AvoiderWriteStream* a_stream);  // callee at 0x121ffa0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(Obj121ffa0) == 0x08, "Obj121ffa0 size");

// One actor to keep away from.
struct AvoidanceTarget
{
    NiPoint3      pos;     // 00
    NiPoint3      unk0C;   // 0C
    NiPoint3      unk18;   // 18
    Obj121ffa0    unk24;   // 24
    std::uint32_t unk2C;   // 2C
    float         radius;  // 30
    float         unk34;   // 34
    float         unk38;   // 38
    bool          unk3C;   // 3C
};
static_assert(offsetof(AvoidanceTarget, unk0C) == 0x0C, "AvoidanceTarget::unk0C offset");
static_assert(offsetof(AvoidanceTarget, unk18) == 0x18, "AvoidanceTarget::unk18 offset");
static_assert(offsetof(AvoidanceTarget, unk24) == 0x24, "AvoidanceTarget::unk24 offset");
static_assert(offsetof(AvoidanceTarget, unk2C) == 0x2C, "AvoidanceTarget::unk2C offset");
static_assert(offsetof(AvoidanceTarget, radius) == 0x30, "AvoidanceTarget::radius offset");
static_assert(offsetof(AvoidanceTarget, unk34) == 0x34, "AvoidanceTarget::unk34 offset");
static_assert(offsetof(AvoidanceTarget, unk38) == 0x38, "AvoidanceTarget::unk38 offset");
static_assert(offsetof(AvoidanceTarget, unk3C) == 0x3C, "AvoidanceTarget::unk3C offset");
static_assert(sizeof(AvoidanceTarget) == 0x40, "AvoidanceTarget size");

struct IMovementPlannerAgent
{
    virtual ~IMovementPlannerAgent();  // 00
};

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();  // 00
};

class IMovementQueryActorAvoidance
{
public:
    virtual ~IMovementQueryActorAvoidance();  // 00
};

class MovementAgentActorAvoider : public MovementAgent, public IMovementPlannerAgent, public IMovementPathManagerAgent, public IMovementQueryActorAvoidance
{
public:
    ~MovementAgentActorAvoider() override;                      // 00
    virtual void Slot01();                                      // 01
    virtual void Slot02();                                      // 02
    virtual void Slot03();                                      // 03
    virtual void Slot04();                                      // 04
    virtual void Slot05();                                      // 05
    virtual void Slot06();                                      // 06
    virtual void Slot07();                                      // 07
    virtual void Slot08();                                      // 08
    virtual void Slot09();                                      // 09
    virtual void Slot0A();                                      // 0A
    // Writes the object, every target and the two trailing members to the stream.
    virtual void Function121e820(AvoiderWriteStream* a_stream);  // 0B; compared: 0x121e820

    std::uint64_t    unk30;       // 30
    std::uint64_t    unk38;       // 38
    RefObj*          refObj;      // 40
    AvoidanceTarget* entries;     // 48
    std::uint32_t    capacity;    // 50
    std::uint32_t    unk54;       // 54
    std::uint32_t    entryCount;  // 58
    std::uint32_t    unk5C;       // 5C
    Obj121ffa0       unk60;       // 60
    std::uint32_t    unk68;       // 68
};
static_assert(offsetof(MovementAgentActorAvoider, refObj) == 0x40, "MovementAgentActorAvoider::refObj offset");
static_assert(offsetof(MovementAgentActorAvoider, entries) == 0x48, "MovementAgentActorAvoider::entries offset");
static_assert(offsetof(MovementAgentActorAvoider, entryCount) == 0x58, "MovementAgentActorAvoider::entryCount offset");
static_assert(offsetof(MovementAgentActorAvoider, unk60) == 0x60, "MovementAgentActorAvoider::unk60 offset");
static_assert(offsetof(MovementAgentActorAvoider, unk68) == 0x68, "MovementAgentActorAvoider::unk68 offset");
static_assert(sizeof(MovementAgentActorAvoider) == 0x70, "MovementAgentActorAvoider size");
