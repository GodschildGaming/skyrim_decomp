// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 body and target-checked declarations.
// Adapted bodies: Scaleform::HeapPT::HeapRoot::DestroyArena, Locker::Locker and Locker::~Locker from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_3_f4.cpp:507
// Scaleform, LockSafe, Locker, SysAllocPaged, Bookkeeper, HeapRoot, DestroyArena, ArenaIsEmpty, Free, AllocBookkeeper, RootLock, pArenas: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142140000_0_f4.cpp:494 resembles Locker::Locker and Locker::~Locker (not opened; helpers adapted from the HeapRoot file cited above).
#pragma once
#include <cstdint>
struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
namespace Scaleform
{
class LockSafe
{
public:
    unsigned char unknown00[0x28];
    struct Locker
    {
        explicit Locker(LockSafe* lock) : pLock(lock) { EnterCriticalSection(reinterpret_cast<_RTL_CRITICAL_SECTION*>(pLock)); }
        ~Locker() { LeaveCriticalSection(reinterpret_cast<_RTL_CRITICAL_SECTION*>(pLock)); }
        LockSafe* pLock;
    };
};
class SysAllocPaged
{
public:
    virtual void Dtor(int flags);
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
}
}
