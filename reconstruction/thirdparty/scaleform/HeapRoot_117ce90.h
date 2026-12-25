// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 body and target-checked declarations.
// Adapted bodies: Scaleform::HeapPT::HeapRoot::DestroyArena, Locker::Locker and Locker::~Locker from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_3_f4.cpp:507
// Scaleform, LockSafe, Locker, SysAllocPaged, Bookkeeper, HeapRoot, DestroyArena, ArenaIsEmpty, Free, AllocBookkeeper, RootLock, pArenas, NumArenas, LockSafe::cs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EnterCriticalSection, LeaveCriticalSection, _RTL_CRITICAL_SECTION and its members: Windows API names
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_b_f4.cpp:338 resembles Locker::Locker and Locker::~Locker (not opened; helpers adapted from the HeapRoot file cited above).
#pragma once
#include <cstddef>
#include <cstdint>
struct _RTL_CRITICAL_SECTION
{
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    std::uint64_t SpinCount;
};
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
namespace Scaleform
{
class LockSafe
{
public:
    struct Locker
    {
        // Enters the lock's critical section.
        explicit Locker(LockSafe* lock) : pLock(lock) { EnterCriticalSection(&pLock->cs); }
        // Leaves the critical section.
        ~Locker() { LeaveCriticalSection(&pLock->cs); }
        LockSafe* pLock;
    };
    _RTL_CRITICAL_SECTION cs;
};
class SysAllocPaged
{
public:
    virtual ~SysAllocPaged();
};
namespace HeapPT
{
class Bookkeeper
{
public:
    void Free(void* ptr, std::uint64_t size);
    unsigned char unknown00[1624];
};
class HeapRoot
{
public:
    int DestroyArena(std::uint64_t arena);
    bool ArenaIsEmpty(std::uint64_t arena);
    unsigned char unknown00[0x230];
    Bookkeeper AllocBookkeeper;
    LockSafe RootLock;
    SysAllocPaged** pArenas;
    std::uint64_t NumArenas;
};
static_assert(offsetof(HeapRoot, RootLock) == 0x888, "RootLock offset");
static_assert(offsetof(HeapRoot, pArenas) == 0x8B0, "pArenas offset");
}
}
