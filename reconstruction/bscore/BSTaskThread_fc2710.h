// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTaskThread: EXE_RTTI
// BSTaskThread::BSTaskThread: CRASHLOGGER_PDB(59818@2026.10.24)
// taskEvent, pauseSemaphore: GUESS(low); the names in the merged bscore/BSTaskThread.h
// BSSemaphore: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the handle
// handle, unk60, unk61, a_attributes, a_initialCount, a_maximumCount, a_manualReset, a_initialState, a_name: GUESS(low)
// CreateSemaphoreA, CreateEventA: PUBLIC_API(Windows SDK)
// The merged bscore/BSTaskThread.h has no constructor and declares its own BSThread, also without one.
#pragma once

#include "BSThread_ce3fa0.h"

extern "C" __declspec(dllimport) void* __stdcall CreateSemaphoreA(void* a_attributes, long a_initialCount, long a_maximumCount, const char* a_name);
extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* a_attributes, int a_manualReset, int a_initialState, const char* a_name);

// Holds the handle of a Windows semaphore.
class BSSemaphore
{
public:
    BSSemaphore(long a_initialCount, long a_maximumCount) :
        handle(CreateSemaphoreA(nullptr, a_initialCount, a_maximumCount, nullptr))
    {}

    void* handle;  // 00
};
static_assert(sizeof(BSSemaphore) == 0x08, "BSSemaphore size");

class BSTaskThread : public BSThread
{
public:
    BSTaskThread();  // compared: 0xfc2710
    ~BSTaskThread() override;

    void*        taskEvent;       // 50
    BSSemaphore  pauseSemaphore;  // 58
    bool         unk60;           // 60
    std::uint8_t unk61[0x7];      // 61
};
static_assert(sizeof(BSTaskThread) == 0x68, "BSTaskThread size");
static_assert(offsetof(BSTaskThread, taskEvent) == 0x50, "BSTaskThread::taskEvent offset");
static_assert(offsetof(BSTaskThread, pauseSemaphore) == 0x58, "BSTaskThread::pauseSemaphore offset");
static_assert(offsetof(BSTaskThread, unk60) == 0x60, "BSTaskThread::unk60 offset");
