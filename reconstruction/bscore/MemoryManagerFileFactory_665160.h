// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MemoryManagerFileFactory: EXE_RTTI
// MemoryManagerFile, FileStream665270: declared in unmapped/support/MemoryManagerFile_665270.h
// MemoryManagerFileFactory::Slot1, MemoryManagerFileFactory::OpenShared, MemoryManagerFileFactory::sharedFile, MemoryManagerFileFactory::inUse, SharedFile665160, file, words, a_path, a_file: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../unmapped/support/MemoryManagerFile_665270.h"

// Room for one file that is opened and closed by hand.
union SharedFile665160
{
    // Empty: the file in it is constructed and destroyed by hand.
    SharedFile665160() {}
    ~SharedFile665160() {}

    std::uint64_t     words[3];  // the full size; the included header leaves out the members of the stream
    MemoryManagerFile file;
};
static_assert(sizeof(SharedFile665160) == 0x18, "shared file size");

// Opens the files that the memory manager writes. One file lives in the factory itself, so that it can be opened
// without an allocation.
class MemoryManagerFileFactory
{
public:
    virtual ~MemoryManagerFileFactory();                                       // 00
    virtual bool Slot1(const char* a_path, MemoryManagerFile** a_file);        // 01
    virtual bool OpenShared(const char* a_path, MemoryManagerFile** a_file);   // 02

private:
    SharedFile665160 sharedFile;  // 08
    // volatile: other threads take and release the shared file; 1 while it is in use
    volatile long inUse;          // 20
};
