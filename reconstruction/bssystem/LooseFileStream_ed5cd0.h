// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileStream_ed5cd0, LooseFileStreamBase_ed5cd0, BSSystemFile_ed5cd0, Functioned5900, unk*, file, status, handle, a_other: GUESS(low) STANDIN
// LooseFileStream_ed5cd0::DoClose: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSResource::Stream, BSResource::ErrorCode: from AsyncArchiveStream_eca6c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "AsyncArchiveStream_eca6c0.h"

// An open file. The merged BSSystemFile views lack the default constructor and the assignment.
class BSSystemFile_ed5cd0
{
public:
    BSSystemFile_ed5cd0();   // callee at 0xec0190
    ~BSSystemFile_ed5cd0();  // callee at 0xebfdc0
    BSSystemFile_ed5cd0& operator=(BSSystemFile_ed5cd0&& a_other);  // callee at 0xec01e0

    std::uint32_t status;  // 00
    std::uint32_t unk04;   // 04
    void*         handle;  // 08
};
static_assert(sizeof(BSSystemFile_ed5cd0) == 0x10, "BSSystemFile_ed5cd0 size");

// The part all loose-file streams share.
class LooseFileStreamBase_ed5cd0
{
public:
    virtual ~LooseFileStreamBase_ed5cd0();

    std::uint8_t        unk08[0x18];  // 08
    BSSystemFile_ed5cd0 file;         // 20
};
static_assert(sizeof(LooseFileStreamBase_ed5cd0) == 0x30, "LooseFileStreamBase_ed5cd0 size");

// A stream over a loose file. The merged LooseFileStream hides the file in filler and lacks DoClose.
class LooseFileStream_ed5cd0 : public LooseFileStreamBase_ed5cd0, public BSResource::Stream
{
public:
    ~LooseFileStream_ed5cd0() override;
    BSResource::ErrorCode DoOpen() override;
    void DoClose() override;  // compared: 0xed5cd0

    void Functioned5900();  // callee at 0xed5900, declared only
};
