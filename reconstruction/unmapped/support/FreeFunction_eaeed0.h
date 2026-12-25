// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functioneaeed0, Thread_eaeed0, Thread_eaeed0::unk00, Thread_eaeed0::suspended, Thread_eaeed0::unk28, Thread_eaeed0::handle, a_thread: GUESS(low)
// SuspendThread, a_handle: GUESS(low); the name of the imported Windows function
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::uint32_t __stdcall SuspendThread(void* a_handle);  // rva: 0x17c8498

// A thread object. The merged FileObjEaef10 has the same two fields under file names; the import used here takes a
// thread, so the object is declared again with thread names.
struct Thread_eaeed0
{
    std::uint8_t unk00[0x24];  // 00
    std::int32_t suspended;    // 24
    std::uint8_t unk28[0x8];   // 28
    void*        handle;       // 30
};
static_assert(offsetof(Thread_eaeed0, suspended) == 0x24, "suspended offset");
static_assert(offsetof(Thread_eaeed0, handle) == 0x30, "handle offset");

std::int32_t Functioneaeed0(Thread_eaeed0* a_thread);  // compared: 0xeaeed0
