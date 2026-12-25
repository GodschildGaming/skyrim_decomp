// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included header; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LooseFileAsyncChild_ed5730, LooseFileAsyncStream_ed5730, LooseFileStreamBase_ed5730, LooseFileAsyncBase_ed5730, FunctorType_ed5730, BSSystemFileAsyncFunctor_ed5730, BSSystemFile_ed5730: EXE_RTTI STANDIN; the class names of the image, with a suffix (BSSystemFile_ed5730 from the community header)
// LooseFileAsyncChild_ed5730::DoTruncate, BSSystemFile_ed5730::Truncate: SYMBOLS(tesv-2013-map)
// parent, functor, file, status, handle, kStateFlags, unk*, a_size: GUESS(low)
// BSResource::AsyncStream, BSResource::ErrorCode: from AsyncArchiveStream_eca6c0.h, labelled there
// BSTSmartPointer: from bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSTSmartPointer.h"
#include "AsyncArchiveStream_eca6c0.h"

// An open file; the top bits of the status word are flags, the rest is the last result.
struct BSSystemFile_ed5730
{
    // guess: the flags that a new result leaves alone
    static constexpr std::uint32_t kStateFlags = 0xA0000000;

    std::uint32_t Truncate(std::uint64_t a_size);  // callee at 0xebfec0

    std::uint32_t status;  // 00
    std::uint32_t unk04;   // 04
    void*         handle;  // 08
};
static_assert(sizeof(BSSystemFile_ed5730) == 0x10, "BSSystemFile_ed5730 size");

// Called by the system when an asynchronous file operation ends.
class BSSystemFileAsyncFunctor_ed5730
{
public:
    virtual ~BSSystemFileAsyncFunctor_ed5730();  // callee at 0xebff20
};

// The functor the asynchronous loose-file streams use.
class FunctorType_ed5730 : public BSSystemFileAsyncFunctor_ed5730
{
public:
    ~FunctorType_ed5730() override {}
};

// The state of one asynchronous file operation.
class LooseFileAsyncBase_ed5730
{
public:
    FunctorType_ed5730 functor;      // 00
    std::uint8_t       unk08[0x38];  // 08
};
static_assert(sizeof(LooseFileAsyncBase_ed5730) == 0x40, "LooseFileAsyncBase_ed5730 size");

// The part all loose-file streams share.
class LooseFileStreamBase_ed5730
{
public:
    virtual ~LooseFileStreamBase_ed5730();

    std::uint8_t        unk08[0x18];  // 08
    BSSystemFile_ed5730 file;         // 20
};
static_assert(sizeof(LooseFileStreamBase_ed5730) == 0x30, "LooseFileStreamBase_ed5730 size");

// The stream that owns the file.
class LooseFileAsyncStream_ed5730 : public LooseFileStreamBase_ed5730, public BSResource::AsyncStream
{
};

// A second stream over the same file; it holds a reference to the stream that owns the file.
class LooseFileAsyncChild_ed5730 : public LooseFileAsyncBase_ed5730, public BSResource::AsyncStream
{
public:
    ~LooseFileAsyncChild_ed5730() override;  // compared: 0xed5730 (scalar deleting destructor)
    BSResource::ErrorCode DoOpen() override;
    void DoClose() override;

    BSTSmartPointer<LooseFileAsyncStream_ed5730> parent;  // 60
};
static_assert(sizeof(LooseFileAsyncChild_ed5730) == 0x68, "the size the deleting destructor frees");
