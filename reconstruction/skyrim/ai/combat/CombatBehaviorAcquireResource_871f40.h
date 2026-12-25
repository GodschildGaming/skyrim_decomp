// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorAcquireResource, CombatBehaviorController, CombatBehaviorController::GetResource, CombatBehaviorResource, CombatBehaviorThread: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// CombatBehaviorThread::unk000, CombatBehaviorThread::controller, g_currentThread_tls_0x6a0, GetCurrentController871f40, CombatBehaviorAcquireResource::resource, CombatBehaviorAcquireResource::count, CombatBehaviorAcquireResource::flags, CombatBehaviorAcquireResource::request, a_name, a_count, a_flags, a_out: GUESS(low); count and flags after the merged header CombatBehaviorSavedData.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class BSFixedString;

class CombatBehaviorResource : public NiRefObject
{
};

class CombatBehaviorController
{
public:
    void GetResource(const BSFixedString& a_name, NiPointer<CombatBehaviorResource>& a_out);  // compared callee: 0x86e370
};

class CombatBehaviorThread
{
public:
    std::uint8_t              unk000[0x158];  // 000
    CombatBehaviorController* controller;     // 158
};
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");

extern __declspec(thread) CombatBehaviorThread* g_currentThread_tls_0x6a0;  // external

// Returns the controller of the thread that runs now.
inline CombatBehaviorController* GetCurrentController871f40()
{
    CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller;
}

class CombatBehaviorAcquireResource
{
public:
    CombatBehaviorAcquireResource(const BSFixedString& a_name, std::int32_t a_count, std::int32_t a_flags);  // compared: 0x871f40

    NiPointer<CombatBehaviorResource> resource;  // 00
    std::int32_t                      count;     // 08
    std::int32_t                      flags;     // 0C
    void*                             request;   // 10
};
static_assert(offsetof(CombatBehaviorAcquireResource, request) == 0x10, "CombatBehaviorAcquireResource::request offset");
