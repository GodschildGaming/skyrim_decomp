// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names, through an included header; the pinned image listing).
// Code origin: the function is reconstructed from the pinned image listing; BSSpinLock::Unlock follows CommonLibSSE-NG, see Adapted bodies in the .cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, BSScript::Internal, VirtualMachine: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// CodeTasklet, funcQueueLock, vmTasks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VirtualMachine::Function14caf90: GUESS(low); named after the address, its callers are functions CrashLogger lists for the virtual machine
// BSSpinLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its member and body are guesses
// BSSpinLockGuard::heldLock, a_tasklet, guard, unk0000, unk0208: GUESS(low)
// BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, BSSpinLock::_owningThread, BSSpinLock::_lockCount, a_pauseAttempts, a_lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community members are volatile
// GetCurrentThreadId: OBSERVED; the lock reads the calling thread through the import at RVA 0x17c8440
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_3aa130.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// A recursive spin lock: the owning thread and the number of holds. The merged bscore/BSSpinLock.h declares Lock as a
// function that may throw, which does not fit the exception data of this caller.
class BSSpinLock
{
public:
    // Waits until the calling thread holds the lock.
    // noexcept: declared so in the merged gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h; the exception data of 0x14caf90 fits that but does not prove it
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;  // callee at 0x1b4d80

    // Drops one hold if the calling thread is the owner.
    void Unlock()
    {
        // read the owner only after the lock was taken
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // the cleared owner is visible before the count drops
                _mm_mfence();
                _InterlockedCompareExchange(&_lockCount, 0, 1);  // drop the last hold atomically
            } else {
                _InterlockedDecrement(&_lockCount);  // atomic: nested holds remain taken
            }
        }
    }

    std::uint32_t _owningThread;  // 00
    long          _lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // Waits for the lock.
    explicit BSSpinLockGuard(BSSpinLock* a_lock) : heldLock(a_lock) { heldLock->Lock(); }

    // Gives the lock back.
    ~BSSpinLockGuard()
    {
        if (heldLock) {
            heldLock->Unlock();
        }
    }

    BSSpinLock* heldLock;  // 00
};

namespace BSScript
{
    namespace Internal
    {
        class CodeTasklet;

        class VirtualMachine
        {
        public:
            // Adds a tasklet to the waiting ones while holding the queue lock.
            void Function14caf90(CodeTasklet* a_tasklet);  // compared: 0x14caf90

            std::uint8_t                                  unk0000[0x200];   // 0000
            BSSpinLock                                    funcQueueLock;    // 0200
            std::uint8_t                                  unk0208[0x8058];  // 0208
            BSTArray<CodeTasklet*, BSTArrayHeapAllocator> vmTasks;          // 8260
        };
        static_assert(offsetof(VirtualMachine, funcQueueLock) == 0x200, "funcQueueLock offset");
        static_assert(offsetof(VirtualMachine, vmTasks) == 0x8260, "vmTasks offset");
    }
}
