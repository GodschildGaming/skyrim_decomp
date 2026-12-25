// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Lock117c430, Guard117c430, Heap117c430, Owner117c430: GUESS(low) STANDIN
// a_section, unk00, a_lock, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, a_size, a_alignment, Function117c430, unk140, unk148, unk150, unk158, unk160, unk168, unk888, guard, Enter, Leave, last, size: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: STANDIN OBSERVED; Win32 imports of the image, declared locally
// CriticalSection117c430, DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount: GUESS(low); the names are those of the Windows SDK (winnt.h), that the lock is this type is seen from the two imports
#pragma once

#include <cstdint>

struct CriticalSection117c430
{
    void* DebugInfo;              // 00
    std::int32_t LockCount;       // 08
    std::int32_t RecursionCount;  // 0C
    void* OwningThread;           // 10
    void* LockSemaphore;          // 18
    std::uint64_t SpinCount;      // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection117c430* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection117c430* a_section);

class Lock117c430
{
public:
    void Enter() { EnterCriticalSection(&unk00); }
    void Leave() { LeaveCriticalSection(&unk00); }

    CriticalSection117c430 unk00;  // 00
};

class Guard117c430
{
public:
    explicit Guard117c430(Lock117c430& a_lock) :
        unk00(&a_lock)
    {
        unk00->Enter();
    }
    ~Guard117c430() { unk00->Leave(); }

    Lock117c430* unk00;  // 00
};

class Heap117c430
{
public:
    virtual void Unk_00();                                                           // 00
    virtual void Unk_01();                                                           // 01
    virtual void Unk_02();                                                           // 02
    virtual void Unk_03();                                                           // 03
    // noexcept: the exception data of 0x117c430 has no entry for this call
    virtual void* Unk_04(std::uint64_t a_size, std::uint64_t a_alignment) noexcept;  // 04
};

class Owner117c430
{
public:
    void* Function117c430(std::uint64_t a_size);

    std::uint8_t unk00[0x140];   // 00
    Heap117c430* unk140;         // 140
    std::uint64_t unk148;        // 148
    std::uint64_t unk150;        // 150
    std::uint64_t unk158;        // 158
    std::uint64_t unk160;        // 160
    std::uint8_t unk168[0x720];  // 168
    Lock117c430 unk888;          // 888
};
