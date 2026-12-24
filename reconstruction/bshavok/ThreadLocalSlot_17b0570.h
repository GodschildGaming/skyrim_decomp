// Source exposure: mixed (the pinned image listing; names used by merged units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ThreadLocalSlot, index, g_havokTaskQueueSlot: GUESS(low)
// TlsAlloc, TlsFree: OBSERVED; the kernel32 imports
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) std::uint32_t __stdcall TlsAlloc();
extern "C" __declspec(dllimport) int __stdcall TlsFree(std::uint32_t tlsIndex);

// Owns one thread-local storage index of the operating system.
class ThreadLocalSlot
{
public:
    // Reserves an index.
    ThreadLocalSlot() { index = TlsAlloc(); }

    // Gives the index back.
    ~ThreadLocalSlot() { TlsFree(index); }

    std::uint32_t index;  // 00
};
static_assert(sizeof(ThreadLocalSlot) == 0x4, "ThreadLocalSlot size");

// guess: holds the recursion mark of the Havok task queue lock.
// Merged users name the index inside this object g_havokTaskQueueTlsIndex (HavokTaskQueueCriticalSection_aa2af0.h); they do not show the object that owns it.
extern ThreadLocalSlot g_havokTaskQueueSlot;  // 0x325a840
