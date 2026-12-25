// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations and sibling names through the included merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AllocateBuffer, ReadFile: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFile_ebf9f0, PrepareBuffer, kWholeFile, kFileBufferTag, ThreadTagScope_ebf9f0, saved, bufferSize, size, a_tag, a_size, a_buffer, a_numBytes: GUESS(low)
// g_threadTag_tls_0x768: GUESS(low); declared too in the merged unmapped/support/BGSSaveLoadManager_624d70.h
// BSFile, NiFile, bufferAllocSize, bufferReadSize, pos, buffer, file, isGood: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "Archive_eb4ba0.h"

extern __declspec(thread) std::uint32_t g_threadTag_tls_0x768;

// Gives the thread another tag until the end of the scope. guess: the tag says what the memory is used for.
class ThreadTagScope_ebf9f0
{
public:
    explicit ThreadTagScope_ebf9f0(std::uint32_t a_tag) : saved(g_threadTag_tls_0x768) { g_threadTag_tls_0x768 = a_tag; }
    ~ThreadTagScope_ebf9f0() { g_threadTag_tls_0x768 = saved; }

    std::uint32_t saved;  // 00
};

// The merged BSFile in Archive_eb4ba0.h declares none of these functions.
class BSFile_ebf9f0 : public BSFile
{
public:
    static constexpr std::uint32_t kWholeFile = 0xFFFFFFFF;
    static constexpr std::uint32_t kFileBufferTag = 10;

    void          PrepareBuffer();                                       // compared: 0xebf9f0
    void          AllocateBuffer(std::uint32_t a_size);                  // callee at 0xebea60
    std::uint32_t ReadFile(void* a_buffer, std::uint32_t a_numBytes);  // callee at 0xeadda0
};
static_assert(offsetof(NiFile, buffer) == 0x30, "buffer offset");
static_assert(offsetof(NiFile, isGood) == 0x44, "isGood offset");
