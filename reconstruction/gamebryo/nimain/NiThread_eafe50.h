// Source exposure: mixed (the game's run-time type names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiThread: EXE_RTTI
// NiThread::~NiThread: OBSERVED; the function stores the table of this class and releases what the object holds
// CloseHandle: OBSERVED; the kernel32 import
// NiThread::Functioneaef50: GUESS(low); waits for the thread to end unless unk24 is set
// threadHandle, ownedBlock, unk08, unk0C, unk18, unk20, unk24, unk28: GUESS(low); named after what the destructor does with them
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_object);

// A thread of the engine and the handle it runs under.
class NiThread
{
public:
    virtual ~NiThread();  // compared: 0xeafe50

    bool Functioneaef50();  // callee at 0xeaef50

    std::uint32_t unk08;        // 08
    std::uint8_t unk0C[0xC];    // 0C
    void* unk18;                // 18
    std::uint8_t unk20[0x4];    // 20
    std::uint32_t unk24;        // 24
    std::uint8_t unk28[0x8];    // 28
    void* threadHandle;         // 30
    void* ownedBlock;           // 38
};
static_assert(offsetof(NiThread, threadHandle) == 0x30, "NiThread::threadHandle offset");
static_assert(sizeof(NiThread) == 0x40, "NiThread size");
