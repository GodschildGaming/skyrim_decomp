// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArchiveStream_ec6be0, StreamPointer_ec6be0, StreamPointer_ec6be0::ptr, unk18, a_size, a_other, a_out, a_stream: GUESS(low) STANDIN
// ArchiveStream_ec6be0::DoClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::Stream, BSResource::ErrorCode: from AsyncArchiveStream_eca6c0.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/MemoryManager.h"
#include "AsyncArchiveStream_eca6c0.h"

// BSTSmartPointer<BSResource::Stream> with an assignment, which the merged template lacks.
struct StreamPointer_ec6be0
{
    StreamPointer_ec6be0& operator=(BSResource::Stream* a_stream);  // callee at 0xeca460

    BSResource::Stream* ptr;  // 00
};

// BSResource::ArchiveStream, a stream over an archive entry; no merged header declares it.
class ArchiveStream_ec6be0 : public BSResource::Stream
{
public:
    ArchiveStream_ec6be0(const ArchiveStream_ec6be0& a_other);  // callee at 0xec6990
    ~ArchiveStream_ec6be0() override;
    BSResource::ErrorCode DoOpen() override;
    void DoClose() override;

    void DoClone(StreamPointer_ec6be0& a_out) const;  // compared: 0xec6be0

    // The specification is throw() because the function tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk18[0x18];  // 18
};
static_assert(sizeof(ArchiveStream_ec6be0) == 0x30, "the size the function requests");
