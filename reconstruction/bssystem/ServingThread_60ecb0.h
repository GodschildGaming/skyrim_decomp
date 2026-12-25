// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cb0000_d_f4.cpp:6
// JobListManager, ServingThread, RunJobLists, BSJobs, JobList, Submit, IsSubmitted, hDoneEvent, pCallback, JobListCallback, pFunction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSThread, BSEventFlag, WaitForSingleObjectEx, bShutDown, bProcessing, bRunning: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// newWork, workDone: CRASHLOGGER_PDB(59818@2026.10.24)
// Reset, g_jobLists3220a78, singletonBase, hEvent, unk00, unk08, unk68, state: GUESS(low) STANDIN
// a_argument, a_parent, a_wait, a_handle, a_milliseconds, a_alertable: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArrayRange_60ecb0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObjectEx(void* a_handle, unsigned long a_milliseconds, int a_alertable);

namespace BSJobs
{
// Called when a list has run.
struct JobListCallback
{
    void (*pFunction)(void* a_argument);  // 00
};

class JobList
{
public:
    void Submit(JobList* a_parent, bool a_wait);  // callee at 0xebb1b0
    bool IsSubmitted() const;                     // callee at 0xebb280
    void Reset();                                 // callee at 0xebb1d0

    void*            unk00;       // 00
    void*            hDoneEvent;  // 08
    JobListCallback* pCallback;   // 10
};
}  // namespace BSJobs

extern BSTArrayRange<BSJobs::JobList*> g_jobLists3220a78;  // data at 0x3220a78

class BSThread
{
public:
    virtual ~BSThread();

    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(BSThread) == 0x50, "BSThread size");

struct BSEventFlag
{
    void* hEvent;  // 00
};

namespace JobListManager
{
// The thread that runs the registered job lists.
class ServingThread : public BSThread
{
public:
    void RunJobLists();

private:
    std::uint8_t  singletonBase;  // 50
    BSEventFlag   newWork;        // 58
    BSEventFlag   workDone;       // 60
    std::uint32_t unk68;          // 68
    std::uint32_t state;          // 6C
    // volatile: another thread sets it to end the loop
    volatile bool bShutDown;  // 70
    // volatile: other threads poll it
    volatile bool bProcessing;  // 71
    // volatile: other threads poll it
    volatile bool bRunning;  // 72
};
static_assert(sizeof(ServingThread) == 0x78, "ServingThread size");
}  // namespace JobListManager
