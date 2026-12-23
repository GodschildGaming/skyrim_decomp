// Source exposure: mixed (CrashLogger PDB; community declarations; Fallout 4 sibling; target listing).
// Code origin: existing target-derived Lock, Unlock and Locker helpers resemble src/RE/G/GAtomic.cpp (not opened); the loader body in the source file is adapted.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_f_f4.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (not opened; existing target-derived helper).
// GFxLoaderImpl: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UnRegisterLoadProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadProcessNode, LoadProcessList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadProcesses, LoadProcessesLock: GUESS(low); from the cited sibling file, which calls this class LoaderImpl
// GLock, GLock::Locker, GLock::Locker::lock, GLock::Lock, GLock::Unlock, GLock::cs, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: GUESS(low)
// GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, GMemoryHeap::Slot0A, GMemoryHeap::Slot0B: GUESS(low)
// g_globalHeap3275ae0, LoadProcessNode::prev, LoadProcessNode::next, LoadProcessNode::value, LoadProcessList::prev, LoadProcessList::next, GFxLoaderTask, unk00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>

struct CriticalSection {
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size is 0x28");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

class GLock {
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    class Locker {
    public:
        explicit Locker(GLock* lockToHold) : lock(lockToHold) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GLock* lock;
    };

    CriticalSection cs;
};
static_assert(sizeof(GLock) == 0x28, "GLock size is 0x28");

class GMemoryHeap {
public:
    virtual ~GMemoryHeap() = default;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

struct LoadProcessNode {
    LoadProcessNode* prev;
    LoadProcessNode* next;
    void*            value;
};
static_assert(offsetof(LoadProcessNode, next) == 0x08, "next sits at 0x08");
static_assert(offsetof(LoadProcessNode, value) == 0x10, "value sits at 0x10");

struct LoadProcessList {
    LoadProcessNode* prev;
    LoadProcessNode* next;
};
static_assert(sizeof(LoadProcessList) == 0x10, "LoadProcessList size is 0x10");

class GFxLoaderTask;
class GFxLoaderImpl
{
public:
    void UnRegisterLoadProcess(GFxLoaderTask* task);
    std::uint8_t unk00[0x38];
    LoadProcessList LoadProcesses;
    GLock LoadProcessesLock;
};
static_assert(offsetof(GFxLoaderImpl, LoadProcesses) == 0x38, "LoadProcesses sits at 0x38");
static_assert(offsetof(GFxLoaderImpl, LoadProcessesLock) == 0x48, "LoadProcessesLock sits at 0x48");
