// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementTweenerAgent, MovementAgent, MovementTweenerAgent, ITweenerNodeFollowerSetup, MovementTweenerAgentNodeFollower: EXE_RTTI
// _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// g_invalidHandle219e55c, unk00, unk08, unk28, unk30, unk34, unk38, unk40: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSTSmartPointer::BSTSmartPointer is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// The shared empty handle.
extern const std::uint32_t g_invalidHandle219e55c;

// A counted pointer that starts empty.
template <class T>
struct BSTSmartPointer
{
    BSTSmartPointer() : _ptr(nullptr) {}
    ~BSTSmartPointer();

    T* _ptr;  // 00
};

class BSReadWriteLock
{
public:
    BSReadWriteLock();
    ~BSReadWriteLock();

    void* unk00;  // 00
};

class IMovementTweenerAgent
{
public:
    virtual ~IMovementTweenerAgent();
};

class MovementAgent
{
public:
    virtual ~MovementAgent();

    std::uint8_t unk08[0x10];  // 08
};

// The base; only what this constructor needs is declared.
class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
public:
    MovementTweenerAgent();  // callee at 0x1232910
    ~MovementTweenerAgent() override;
};

class ITweenerNodeFollowerSetup
{
public:
    virtual ~ITweenerNodeFollowerSetup();
};

class MovementTweenerAgentNodeFollower : public MovementTweenerAgent, public ITweenerNodeFollowerSetup
{
public:
    MovementTweenerAgentNodeFollower();
    ~MovementTweenerAgentNodeFollower() override;

    void*                 unk28;  // 28
    std::uint32_t         unk30;  // 30
    std::uint32_t         unk34;  // 34
    BSTSmartPointer<void> unk38;  // 38
    BSReadWriteLock       unk40;  // 40
};
