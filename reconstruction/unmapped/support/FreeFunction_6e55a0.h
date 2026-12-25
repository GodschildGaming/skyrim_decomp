// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Job_Ragdoll_post_physics: CRASHLOGGER_PDB(59818@2026.10.24)
// ThreadBitScope, ThreadBitScope::ThreadBitScope, ThreadBitScope::~ThreadBitScope, ThreadBitScope::wasSet: STANDIN GUESS(low); keeps the bit of the calling thread set in the shared mask
// GetThreadBit, IsThreadBitSet, SetThreadBit, ClearThreadBit, a_bit, bitIndex, g_threadBit_tls_0x688, g_lastThreadBit20b6ec0, g_threadMask3244170, threadBit, previous: GUESS(low)
// ChangeThreadBit, a_set: GUESS(low); the callee at 0x6e4a90, which the merged unit unmapped/support/Obj6e4c00.h declares without a body under a placeholder name
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member function this callback calls is declared
// ProcessLists::Function783c60: GUESS(low)
// g_processLists219e570: GUESS(low); the process lists pointer, as named in the merged unit bsscript/GameFunctions_3510d0.h
// Manager3243338, Manager3243338::Function7dbe30, g_manager3243338: STANDIN GUESS(low); the class of the global object is not identified
// kRagdollJobList, kRagdollStartEvent, kRagdollDoneEvent, kWaitSlot, a_list, list, scope, threadBitScope: GUESS(low)
// JobList, JobScope, GetJobListByIndex: from FreeFunction_6e4f20.h, labelled there
// Functionec1dd0: from the merged FreeFunction_ec1dd0.h, labelled there
// Functionec1d30: from the merged FreeFunction_ec1d30.h, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "FreeFunction_6e4f20.h"
#include "FreeFunction_ec1d30.h"
#include "FreeFunction_ec1dd0.h"

extern __declspec(thread) std::uint32_t g_threadBit_tls_0x688;

extern long          g_lastThreadBit20b6ec0;
extern std::uint32_t g_threadMask3244170;

// Returns the mask bit of the calling thread and gives the thread the next free bit on first use.
inline std::uint32_t GetThreadBit()
{
    if (g_threadBit_tls_0x688 == 0) {
        const long bitIndex = _InterlockedIncrement(&g_lastThreadBit20b6ec0);  // threads ask at the same time, so the count is raised atomically
        g_threadBit_tls_0x688 = 1u << bitIndex;
    }
    return g_threadBit_tls_0x688;
}

// Tells whether a bit is set in the shared mask.
inline bool IsThreadBitSet(std::uint32_t a_bit)
{
    return (a_bit & g_threadMask3244170) != 0;
}

// Sets the bit of the calling thread in the shared mask.
inline void SetThreadBit()
{
    const std::uint32_t threadBit = GetThreadBit();
    std::uint32_t       previous;
    // The exchange reads the mask itself rather than reusing previous: the usual loop, which reads the mask into one
    // local and uses only that, compiles to different code. The original wording is unknown, so this form is a guess.
    do {
        previous = g_threadMask3244170;
        // Try again when another thread changed the mask in between.
    } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(
                 reinterpret_cast<volatile long*>(&g_threadMask3244170),  // volatile: the interlocked intrinsics take a volatile long pointer
                 threadBit | g_threadMask3244170, g_threadMask3244170)) != previous);
}

// Clears the bit of the calling thread in the shared mask.
inline void ClearThreadBit()
{
    const std::uint32_t threadBit = GetThreadBit();
    std::uint32_t       previous;
    // The exchange reads the mask itself rather than reusing previous, for the same reason as in SetThreadBit.
    do {
        previous = g_threadMask3244170;
        // Try again when another thread changed the mask in between.
    } while (static_cast<std::uint32_t>(_InterlockedCompareExchange(
                 reinterpret_cast<volatile long*>(&g_threadMask3244170),  // volatile: the interlocked intrinsics take a volatile long pointer
                 ~threadBit & g_threadMask3244170, g_threadMask3244170)) != previous);
}

// Sets or clears the bit of the calling thread in the shared mask.
inline void ChangeThreadBit(bool a_set)  // 0x6e4a90
{
    if (a_set) {
        SetThreadBit();
    } else {
        ClearThreadBit();
    }
}

// Keeps the bit of the calling thread set in the shared mask for one scope.
class ThreadBitScope
{
public:
    // Remembers whether the bit was already set, then sets it.
    ThreadBitScope() : wasSet(IsThreadBitSet(GetThreadBit())) { ChangeThreadBit(true); }
    // Puts the bit back to the remembered state.
    ~ThreadBitScope() { ChangeThreadBit(wasSet); }

    bool wasSet;  // 00
};
static_assert(sizeof(ThreadBitScope) == 0x1, "ThreadBitScope size");

class ProcessLists
{
public:
    void Function783c60(JobList* a_list);  // 0x783c60
};

extern ProcessLists* g_processLists219e570;

class Manager3243338
{
public:
    void Function7dbe30();  // 0x7dbe30
};

extern Manager3243338* g_manager3243338;

constexpr std::int32_t  kRagdollJobList = 0x8;
constexpr std::uint32_t kWaitSlot = 0x0;
constexpr std::uint32_t kRagdollStartEvent = 0xD;
constexpr std::uint32_t kRagdollDoneEvent = 0xF;

void Job_Ragdoll_post_physics(void*);  // compared: 0x6e55a0
