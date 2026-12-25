// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; community declarations; FO4 PDB names and sibling source through AutoMemContext.h).
// Code origin: the bodies follow the twins named below; class, offsets and callees come from these functions' own listings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b0a30 BSScript::Internal::VirtualMachine_14b0a30::IsCompletelyFrozen
// CI hash: 0x14b0a30 ?IsCompletelyFrozen@VirtualMachine_14b0a30@Internal@BSScript@@QEAA_NXZ
// 0x14b4c30 BSScript::Internal::VirtualMachine_14b0a30::RegisterForLogEvent
// CI hash: 0x14b4c30 ?RegisterForLogEvent@VirtualMachine_14b0a30@Internal@BSScript@@QEAAXPEAULogEventSink_14b0a30@@@Z
// 0x14b4ca0 BSScript::Internal::VirtualMachine_14b0a30::UnregisterForLogEvent
// CI hash: 0x14b4ca0 ?UnregisterForLogEvent@VirtualMachine_14b0a30@Internal@BSScript@@QEAAXPEAULogEventSink_14b0a30@@@Z
// Adapted bodies: IsCompletelyFrozen, from its twin 0x9daf60 (reconstruction/bsscript/SkyrimVM_9daf60.cpp); the other two, from their twin 0x14b4d10 (reconstruction/leaves/ScopedMemberCall.cpp).
#include "VirtualMachine_14b0a30.h"

#include "bscore/AutoMemContext.h"

// Tells whether every script stack is frozen, read under the lock of the frozen stacks.
bool BSScript::Internal::VirtualMachine_14b0a30::IsCompletelyFrozen()
{
    SpinLockGuard_14b0a30 guard(frozenStacksLock);
    return freezeState == FreezeState::kFrozen;
}

// Adds a sink for the error logger's messages, under the script memory context.
void BSScript::Internal::VirtualMachine_14b0a30::RegisterForLogEvent(LogEventSink_14b0a30* a_sink)
{
    AutoMemContext context(0x14);
    errorLogger->logEvents.AddEventSink(a_sink);
}

// Removes a sink for the error logger's messages, under the script memory context.
void BSScript::Internal::VirtualMachine_14b0a30::UnregisterForLogEvent(LogEventSink_14b0a30* a_sink)
{
    AutoMemContext context(0x14);
    errorLogger->logEvents.RemoveEventSink(a_sink);
}
