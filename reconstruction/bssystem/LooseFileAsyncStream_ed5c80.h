// Source exposure: mixed (the pinned image listing and the run-time type information in it).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// LooseFileAsyncStream_ed5c80: EXE_RTTI STANDIN; the image names the class LooseFileAsyncStream, in an unnamed namespace of BSResource; hence the name with the address
// StreamBase_ed5c80, AsyncBase_ed5c80, FileHandle_ed5c80, Release, Unk00, Unk01, Assignec01e0, file, refCount, state, value, unk08, unk38, unk50, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Holds an open file.
class FileHandle_ed5c80
{
public:
    FileHandle_ed5c80();   // callee at 0xec0190
    ~FileHandle_ed5c80();  // callee at 0xebfdc0

    // Closes the held file and takes over the other one.
    FileHandle_ed5c80& Assignec01e0(FileHandle_ed5c80&& a_other);  // callee at 0xec01e0

    std::uint32_t state;  // 00
    std::int64_t  value;  // 08
};
static_assert(sizeof(FileHandle_ed5c80) == 0x10, "FileHandle_ed5c80 size");

// The first base; it owns the file.
class StreamBase_ed5c80
{
public:
    virtual void Unk00();

    std::uint8_t      unk08[0x18];  // 08
    FileHandle_ed5c80 file;         // 20
};
static_assert(sizeof(StreamBase_ed5c80) == 0x30, "StreamBase_ed5c80 size");

// The second base; only the start of its function table is declared.
class AsyncBase_ed5c80
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Release();

    std::uint8_t unk38[0x18];  // 38 in the stream
};
static_assert(sizeof(AsyncBase_ed5c80) == 0x20, "AsyncBase_ed5c80 size");

// A stream over a loose file that closes the file with its last user.
class LooseFileAsyncStream_ed5c80 : public StreamBase_ed5c80, public AsyncBase_ed5c80
{
public:
    void Release() override;

    std::uint8_t  unk50[0x40];  // 50
    // volatile: the count is changed by several threads
    volatile long refCount;  // 90
};
