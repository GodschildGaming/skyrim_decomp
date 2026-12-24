// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through BSTSmartPointer.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgent, IMovementPathManagerAgent, MovementPathManagerAgent, MovementPathManagerAgentLoadedAreaMonitor: EXE_RTTI; the compared function stands in slot 6 of the virtual table that belongs to the base at 18
// Shared11d7300, Slot01 through Slot06, unk08, unk20, unk28: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "bscore/BSTSmartPointer.h"

// An object shared by count; the holder frees it with the last reference.
class Shared11d7300 : public BSIntrusiveRefCounted
{
public:
    ~Shared11d7300();  // callee at 0x11d7300

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(sizeof(Shared11d7300) == 0xB0, "the size the holder frees");

class MovementAgent
{
public:
    virtual ~MovementAgent();  // 00

    std::uint64_t unk08[2];  // 08
};

// Only the slots up to slot 6 are declared.
class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
    virtual void Slot01();                 // 01
    virtual void Slot02();                 // 02
    virtual void Slot03();                 // 03
    virtual void Slot04();                 // 04
    virtual void Slot05();                 // 05
    virtual void Slot06();                 // 06
};

class MovementPathManagerAgent :
    public MovementAgent,             // 00
    public IMovementPathManagerAgent  // 18
{
public:
    ~MovementPathManagerAgent() override;
};

class MovementPathManagerAgentLoadedAreaMonitor : public MovementPathManagerAgent
{
public:
    ~MovementPathManagerAgentLoadedAreaMonitor() override;
    void Slot06() override;

    std::uint64_t                  unk20;  // 20
    BSTSmartPointer<Shared11d7300> unk28;  // 28
};
static_assert(sizeof(MovementPathManagerAgentLoadedAreaMonitor) == 0x30, "MovementPathManagerAgentLoadedAreaMonitor size");
