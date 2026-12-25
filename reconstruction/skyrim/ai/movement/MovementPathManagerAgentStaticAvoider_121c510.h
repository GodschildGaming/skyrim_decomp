// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; the image's run-time type information).
// Code origin: written from the pinned image listing and the image's run-time type information; the destructor follows the merged unmapped/support/MovementTweenerArbiter_1232e90.cpp, and the array and pointer releases come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerAgentStaticAvoider, MovementPathManagerAgent, IMovementQueryStaticAvoider, IMovementSetStaticAvoider: EXE_RTTI STANDIN; partial views, only the destructors are declared
// MovementPathManagerAgentStaticAvoider::~MovementPathManagerAgentStaticAvoider: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementAgent, movementState, IMovementState, refCount: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view, only the destructor slot is declared
// IMovementPathManagerAgent: EXE_RTTI STANDIN; its own base is left out
// IMovementInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the destructor is declared
// InterfaceName, InterfaceRegistry, InterfaceRegistry::RemoveInterface, Slot01, Slot02, Slot03, registry: GUESS(low) STANDIN; the names the merged unmapped/support/MovementTweenerArbiter_1232e90.h gives this kind of object
// g_interfaceName3350b10, g_interfaceName3350b18, AvoiderArray, AvoiderEntry, a_name, unk00, unk30, unk40, unk58, unk70, unkA8, unkB0: GUESS(low) STANDIN
// BSTSmallArray, BSTArrayBase, BSTSmartPointer, CountedObject: from bscore/BSTSmallArray_19aa30.h and bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmallArray_19aa30.h"
#include "bscore/BSTSmartPointer.h"

class IMovementState;

struct InterfaceName
{
    std::uint8_t unk00[0x08];  // 00
};

extern const InterfaceName g_interfaceName3350b10;
extern const InterfaceName g_interfaceName3350b18;

// guess: the object that knows which interfaces the owner of the agent offers.
class InterfaceRegistry
{
public:
    virtual ~InterfaceRegistry();                               // 00
    virtual void Slot01();                                      // 01
    virtual void Slot02();                                      // 02
    virtual void Slot03();                                      // 03
    virtual void RemoveInterface(const InterfaceName& a_name);  // 04
};

// The base of the movement agents.
class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint32_t   refCount;       // 08
    IMovementState* movementState;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementPathManagerAgent
{
    virtual ~IMovementPathManagerAgent();  // 00
};

class MovementPathManagerAgent : public MovementAgent, public IMovementPathManagerAgent
{
public:
    ~MovementPathManagerAgent() override;  // callee at 0x11d3130
};
static_assert(sizeof(MovementPathManagerAgent) == 0x20, "MovementPathManagerAgent size");

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00; callee at 0x1215fa0
};

class IMovementQueryStaticAvoider : public IMovementInterface
{
public:
    // Has nothing of its own to release.
    ~IMovementQueryStaticAvoider() override {}
};
static_assert(sizeof(IMovementQueryStaticAvoider) == 0x08, "IMovementQueryStaticAvoider size");

class IMovementSetStaticAvoider : public IMovementInterface
{
public:
    // Has nothing of its own to release.
    ~IMovementSetStaticAvoider() override {}
};
static_assert(sizeof(IMovementSetStaticAvoider) == 0x08, "IMovementSetStaticAvoider size");

// An engine array that releases its block in its own destructor.
class AvoiderArray
{
public:
    ~AvoiderArray();  // callee at 0x1250d40

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(AvoiderArray) == 0x18, "AvoiderArray size");

// One of the inline elements; only their total size, 0x28 bytes, is known.
struct AvoiderEntry
{
    std::uint64_t unk00;  // 00
};

class MovementPathManagerAgentStaticAvoider : public MovementPathManagerAgent, public IMovementQueryStaticAvoider, public IMovementSetStaticAvoider
{
public:
    // Takes both interfaces out of the registry, then releases the shared object and the two arrays.
    ~MovementPathManagerAgentStaticAvoider() override;  // compared: 0x121c510 and, with the delete, 0x121d370

    std::uint64_t                  unk30;        // 30
    InterfaceRegistry*             registry;     // 38
    AvoiderArray                   unk40;        // 40
    std::uint8_t                   unk58[0x18];  // 58
    BSTSmallArray<AvoiderEntry, 5> unk70;        // 70
    BSTSmartPointer<CountedObject> unkA8;        // A8
    std::uint8_t                   unkB0[0x10];  // B0
};
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, registry) == 0x38, "registry offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unk40) == 0x40, "unk40 offset");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unk70) == 0x70, "unk70 offset");
static_assert(sizeof(BSTSmallArray<AvoiderEntry, 5>) == 0x38, "BSTSmallArray size");
static_assert(offsetof(MovementPathManagerAgentStaticAvoider, unkA8) == 0xA8, "unkA8 offset");
static_assert(sizeof(MovementPathManagerAgentStaticAvoider) == 0xC0, "the size the deleting destructor passes");
