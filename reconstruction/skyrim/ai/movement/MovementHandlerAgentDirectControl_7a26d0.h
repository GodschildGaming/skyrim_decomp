// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentDirectControl, MovementHandlerAgent, MovementAgent, IMovementHandlerAgent, BSIntrusiveRefCounted: STANDIN EXE_RTTI; partial views, the interface declares only its destructor and leaves out its own base
// refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, _writerThread, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger gives the callee at 0xce3230 as its constructor
// g_pointOrigin331c458: GUESS(low); the name merged units give this zero point
// unk10, unk20, unk2C, unk30, unk3C, unk40, unk44, unk48, unk50, unk58, unk64, unk68, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

class NiPoint3
{
public:
    // Copies one coordinate after the other.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

extern const NiPoint3 g_pointOrigin331c458;

class BSReadWriteLock
{
public:
    BSReadWriteLock();  // callee at 0xce3230

    std::uint32_t _writerThread;  // 0
    std::uint32_t _lock;     // 4
};
static_assert(sizeof(BSReadWriteLock) == 0x08, "BSReadWriteLock size");

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class MovementAgent : public BSIntrusiveRefCounted
{
public:
    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    MovementAgent();
    virtual ~MovementAgent();  // 00

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MovementAgent) == 0x18, "MovementAgent size");

struct IMovementHandlerAgent
{
    virtual ~IMovementHandlerAgent();  // 00
};

class MovementHandlerAgent : public MovementAgent, public IMovementHandlerAgent
{
public:
    MovementHandlerAgent();            // callee at 0x1223f10
    ~MovementHandlerAgent() override;  // callee at 0x1223f50
};
static_assert(sizeof(MovementHandlerAgent) == 0x20, "MovementHandlerAgent size");

class MovementHandlerAgentDirectControl : public MovementHandlerAgent
{
public:
    // Starts every point at the origin and every other member at zero; the separate copy is at 0x7a2900.
    MovementHandlerAgentDirectControl() :
        unk20(g_pointOrigin331c458),
        unk2C(0),
        unk30(g_pointOrigin331c458),
        unk3C(0),
        unk40(0),
        unk44(0),
        unk48(nullptr),
        unk58(g_pointOrigin331c458),
        unk64(0),
        unk68(g_pointOrigin331c458)
    {
    }

    NiPoint3        unk20;  // 20
    std::uint32_t   unk2C;  // 2C
    NiPoint3        unk30;  // 30
    std::uint32_t   unk3C;  // 3C
    std::uint32_t   unk40;  // 40
    std::uint32_t   unk44;  // 44
    void*           unk48;  // 48
    BSReadWriteLock unk50;  // 50
    NiPoint3        unk58;  // 58
    std::uint32_t   unk64;  // 64
    NiPoint3        unk68;  // 68
};
static_assert(offsetof(MovementHandlerAgentDirectControl, unk20) == 0x20, "MovementHandlerAgentDirectControl::unk20 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk2C) == 0x2C, "MovementHandlerAgentDirectControl::unk2C offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk30) == 0x30, "MovementHandlerAgentDirectControl::unk30 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk3C) == 0x3C, "MovementHandlerAgentDirectControl::unk3C offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk40) == 0x40, "MovementHandlerAgentDirectControl::unk40 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk44) == 0x44, "MovementHandlerAgentDirectControl::unk44 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk48) == 0x48, "MovementHandlerAgentDirectControl::unk48 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk50) == 0x50, "MovementHandlerAgentDirectControl::unk50 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk58) == 0x58, "MovementHandlerAgentDirectControl::unk58 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk64) == 0x64, "MovementHandlerAgentDirectControl::unk64 offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, unk68) == 0x68, "MovementHandlerAgentDirectControl::unk68 offset");
static_assert(sizeof(MovementHandlerAgentDirectControl) == 0x78, "the allocation size the creator requests");
