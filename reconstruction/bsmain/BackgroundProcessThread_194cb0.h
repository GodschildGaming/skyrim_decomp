// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files, sibling sources and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BackgroundProcessThread_194cb0: CRASHLOGGER_PDB(59818@2026.10.24)
// BackgroundProcessThread_194cb0::BackgroundProcessThread_194cb0: GUESS(low); CrashLogger names it BackgroundProcessThread::ctor
// ThreadBase_194cb0, TaskQueue_194cb0, unk08, unk10, unk00, pendingCount, tasks, a_capacity, a_priorities, a_blockSize: GUESS(low)
#pragma once

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

// The thread object below the background thread.
class ThreadBase_194cb0
{
public:
    ThreadBase_194cb0();  // callee at 0xFC2710
    virtual ~ThreadBase_194cb0();

    std::uint64_t unk08;      // 08
    std::uint64_t unk10[11];  // 10
};
static_assert(sizeof(ThreadBase_194cb0) == 0x68, "ThreadBase_194cb0 size");

// The queue of the work to do.
class TaskQueue_194cb0
{
public:
    TaskQueue_194cb0(std::uint32_t a_priorities, std::uint32_t a_capacity, std::uint32_t a_blockSize);  // callee at 0x19A090

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A thread that works through a queue.
class BackgroundProcessThread_194cb0 : public ThreadBase_194cb0
{
public:
    explicit BackgroundProcessThread_194cb0(std::uint32_t a_capacity);
    ~BackgroundProcessThread_194cb0() override;

    std::uint32_t     pendingCount;  // 68
    TaskQueue_194cb0* tasks;         // 70
};
static_assert(offsetof(BackgroundProcessThread_194cb0, tasks) == 0x70, "tasks offset");
