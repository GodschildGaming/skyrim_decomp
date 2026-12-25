// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; FO4 PDB names and sibling source through AutoMemContext.h).
// Code origin: original declarations from the pinned image listing; the lock and the memory context come from the included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VirtualMachine_14b0a30: STANDIN EXE_RTTI; BSScript::Internal::VirtualMachine, reduced to the members used here
// IsCompletelyFrozen, RegisterForLogEvent, UnregisterForLogEvent, errorLogger, frozenStacksLock, freezeState, FreezeState, kNotFrozen, kFreezing, kFrozen, ErrorLogger_14b0a30: CRASHLOGGER_PDB(59818@2026.10.24)
// LogEventSource_14b0a30, LogEventSink_14b0a30, AddEventSink, RemoveEventSink, logEvents, unk0000, unk0088, unk938C, unk00, SpinLockGuard_14b0a30, lock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"

// Holds the lock for the length of a scope.
class SpinLockGuard_14b0a30
{
public:
    explicit SpinLockGuard_14b0a30(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~SpinLockGuard_14b0a30()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

// guess: receives the messages the script error logger sends out.
struct LogEventSink_14b0a30;

// The list of sinks that receive the logger's messages; only the members called here are declared.
struct LogEventSource_14b0a30
{
    void AddEventSink(LogEventSink_14b0a30* a_sink);     // callee at 0x14cb0a0, declared only
    void RemoveEventSink(LogEventSink_14b0a30* a_sink);  // callee at 0x14cda10, declared only
};

struct ErrorLogger_14b0a30
{
    std::uint64_t unk00;               // 00
    LogEventSource_14b0a30 logEvents;  // 08
};
static_assert(offsetof(ErrorLogger_14b0a30, logEvents) == 0x8, "logEvents offset");

namespace BSScript
{
    namespace Internal
    {
        enum class FreezeState : std::int32_t
        {
            kNotFrozen = 0,
            kFreezing = 1,
            kFrozen = 2
        };

        // The merged VirtualMachine views lack the members used here.
        class VirtualMachine_14b0a30
        {
        public:
            bool IsCompletelyFrozen();                                     // compared: 0x14b0a30
            void RegisterForLogEvent(LogEventSink_14b0a30* a_sink);        // compared: 0x14b4c30
            void UnregisterForLogEvent(LogEventSink_14b0a30* a_sink);      // compared: 0x14b4ca0

            std::uint8_t unk0000[0x80];        // 0000
            ErrorLogger_14b0a30* errorLogger;  // 0080
            std::uint8_t unk0088[0x92FC];      // 0088
            BSSpinLock frozenStacksLock;       // 9384
            std::uint8_t unk938C[0x10];        // 938C
            FreezeState freezeState;           // 939C
        };
        static_assert(offsetof(VirtualMachine_14b0a30, errorLogger) == 0x80, "errorLogger offset");
        static_assert(offsetof(VirtualMachine_14b0a30, frozenStacksLock) == 0x9384, "frozenStacksLock offset");
        static_assert(offsetof(VirtualMachine_14b0a30, freezeState) == 0x939C, "freezeState offset");
    }
}
