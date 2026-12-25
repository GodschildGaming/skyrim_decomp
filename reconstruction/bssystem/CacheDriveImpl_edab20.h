// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CacheDriveImpl_edab20: EXE_RTTI STANDIN; BSResource::CacheDrive::Impl in the image
// EventHandle_edab20, SemaphoreA_edab20, SemaphoreB_edab20, handle, g_count331c3b0, g_count331c3b4, unk*, event, task, semaphoreA, semaphoreB: GUESS(low)
// BSThread, CloseHandle: from bscore/BSThread_ce3fe0.h, labelled there
// BSIntrusiveRefCounted, BSTSmartPointer, CountedObject: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSmartPointer.h"
#include "../bscore/BSThread_ce3fe0.h"

extern std::int32_t g_count331c3b0;  // rva: 0x331c3b0
extern std::int32_t g_count331c3b4;  // rva: 0x331c3b4

// Owns a Windows handle.
class EventHandle_edab20
{
public:
    ~EventHandle_edab20() { CloseHandle(handle); }

    void* handle;  // 00
};

// Owns a Windows handle and is counted in a global.
class SemaphoreA_edab20
{
public:
    ~SemaphoreA_edab20()
    {
        --g_count331c3b0;
        CloseHandle(handle);
    }

    void* handle;  // 00
};

// Owns a Windows handle and is counted in another global.
class SemaphoreB_edab20
{
public:
    ~SemaphoreB_edab20()
    {
        --g_count331c3b4;
        CloseHandle(handle);
    }

    void* handle;  // 00
};

// The worker thread behind a cache drive. The merged CacheDrive::Impl shows only the reference count.
class CacheDriveImpl_edab20 : public BSThread, public BSIntrusiveRefCounted
{
public:
    ~CacheDriveImpl_edab20() override;  // compared: 0xedab20 (scalar deleting destructor)

    std::uint64_t                  unk58;        // 58
    EventHandle_edab20             event;        // 60
    BSTSmartPointer<CountedObject> task;         // 68
    std::uint64_t                  unk70[2];     // 70
    SemaphoreA_edab20              semaphoreA;   // 80
    SemaphoreB_edab20              semaphoreB;   // 88
    std::uint64_t                  unk90;        // 90
};
static_assert(offsetof(CacheDriveImpl_edab20, event) == 0x60, "event offset");
static_assert(offsetof(CacheDriveImpl_edab20, semaphoreA) == 0x80, "first semaphore offset");
static_assert(sizeof(CacheDriveImpl_edab20) == 0x98, "the size the deleting destructor frees");
