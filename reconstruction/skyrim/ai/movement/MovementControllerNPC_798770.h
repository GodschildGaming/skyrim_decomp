// Source exposure: mixed (the pinned image listing; community declarations through the included shared header; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC_798770: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// Handle798770, Handle798880, Handle798900, IsActive, state, MovementAgent798770, IsBlocked, MovementHandler798770, SetEnabled, FindHandler, GetAgent: GUESS(low)
// g_message798770, g_message798880, g_message798900, g_handlerKey798770: GUESS(low); the globals at 0x3242370, 0x3242330, 0x3242328 and 0x3350F88
// Unk00, Unk01, Unk02, Unk03, Unk04, unk008: GUESS(low); named by slot or offset, purposes unknown
// ClearQueue798fa0, Start7964d0, MovementMessage798770, GetMessageType, GetHandledType798fa0, SpinLockHolder798770, lock, MovementController798770, SendMessage, MovementStart798770, MovementNotifier798770, Notify, MovementOwner798770, data, HasControl, queueLock, queueSize, owner, started, pending: GUESS(low)
// g_controlledMessage7964d0, g_freeMessage7964d0: GUESS(low); the globals at 0x32423A8 and 0x32423B0
// unk000, unk010, unk048, unk050, unk0F0, unk0F8, unk138, unk1B0, unk1C4: GUESS(low); named by offset, purposes unknown
// IMovementMotionDrivenControl::Func2_1406EDFA0: CRASHLOGGER_PDB(59818@2026.10.24); the mapped name, not used
#pragma once

#include "../../../bscore/BSSpinLock.h"

#include <cstddef>
#include <cstdint>

// The agent the controller moves; only this query is known. No data members: partial view of MovementAgent798770.
class MovementAgent798770
{
public:
    bool IsBlocked();  // callee at 0x11D69F0
};

// The interface returned for the handler key. No data members: partial view of MovementHandler798770.
class MovementHandler798770
{
public:
    virtual void Unk00();
    virtual void SetEnabled(std::uint32_t a_enabled);  // 01
};

extern void*        g_message798770;     // 0x3242370
extern void*        g_message798880;     // 0x3242330
extern void*        g_message798900;     // 0x3242328
extern std::uint8_t g_handlerKey798770;  // 0x3350F88

extern void* g_controlledMessage7964d0;  // 0x32423A8
extern void* g_freeMessage7964d0;        // 0x32423B0

// Only this virtual function is known. No data members: partial view of MovementMessage798770.
class MovementMessage798770
{
public:
    virtual void Unk00();
    // noexcept: the compared caller keeps no unwind state around this call.
    virtual std::uint32_t GetMessageType() const noexcept;  // 01
};

// noexcept: the compared caller keeps no unwind state around this call.
std::uint32_t GetHandledType798fa0() noexcept;  // callee at 0x121A9C0

// Holds a spin lock until the end of the scope.
class SpinLockHolder798770
{
public:
    // noexcept: the compared callers keep no unwind state around this call.
    explicit SpinLockHolder798770(BSSpinLock& a_lock) noexcept;  // callee at 0x199FA0
    ~SpinLockHolder798770()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

struct MovementOwner798770
{
    bool HasControl();  // callee at 0x673B40

    std::uint8_t unk000[0xF0];   // 000
    void*        unk0F0;         // 0F0
    std::uint8_t unk0F8[0x100];  // 0F8
    void*        data;           // 1F8
};

// The first 0x128 bytes of MovementControllerNPC_798770.
class MovementController798770
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual MovementHandler798770* FindHandler(void* a_key);  // 03
    virtual void Unk04();
    virtual MovementAgent798770* GetAgent();  // 05

    bool IsActive(void* a_message);     // callee at 0x1214580
    bool SendMessage(void* a_message);  // callee at 0x1213890

    std::uint64_t unk008;        // 008
    std::uint8_t  unk010[0x38];  // 010
    std::uint64_t unk048;        // 048
    std::uint8_t  unk050[0xD8];  // 050
};

// The interface at 0x128. No data members: partial view of MovementStart798770.
class MovementStart798770
{
public:
    virtual void Start7964d0();
};

// The interface at 0x130. No data members: partial view of MovementNotifier798770.
class MovementNotifier798770
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Notify();  // 04
};

// Partial view of MovementControllerNPC_798770: only the members these functions use.
class MovementControllerNPC_798770 : public MovementController798770, public MovementStart798770, public MovementNotifier798770
{
public:
    void Start7964d0() override;
    void ClearQueue798fa0(const MovementMessage798770* a_message);
    void Handle798770();
    void Handle798880();
    void Handle798900();

    std::uint8_t         unk138[0x68];  // 138
    BSSpinLock           queueLock;     // 1A0
    std::uint64_t        queueSize;     // 1A8
    std::uint64_t        unk1B0;        // 1B0
    MovementOwner798770* owner;         // 1B8
    std::uint32_t        state;         // 1C0
    std::uint32_t        unk1C4;        // 1C4
    bool                 started;       // 1C8
    bool                 pending;       // 1C9
};
static_assert(offsetof(MovementControllerNPC_798770, state) == 0x1C0, "state offset");
static_assert(offsetof(MovementControllerNPC_798770, queueLock) == 0x1A0, "queueLock offset");
