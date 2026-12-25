// Source exposure: mixed (the executable's run-time type information; community headers; FO4 PDB names and sibling names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and its virtual tables; the factory sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManagerFileFactory, IMemoryManagerFileFactory: EXE_RTTI; the second base, a singleton holder without storage, is left out
// MemoryManagerFile_665080, IMemoryManagerFile_665080, BSSystemFile_665080: GUESS(low) STANDIN; views of MemoryManagerFile, IMemoryManagerFile and BSSystemFile, whose merged headers declare no constructor of this form
// Create, CreateInPlace, Release, GiveBack, released, storage, inUse, file, unk00, unk08, unk24, kFactoryMemoryContext, a_path, a_mode, a_access, a_arg4, a_arg5, a_file: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/MemoryManager.h"

class BSSystemFile_665080
{
public:
    BSSystemFile_665080(const char* a_path, std::uint32_t a_mode, std::uint32_t a_access, bool a_arg4, void* a_arg5);  // callee at 0xebfd70
    ~BSSystemFile_665080();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSSystemFile_665080) == 0x10, "BSSystemFile size");

class IMemoryManagerFile_665080
{
public:
    virtual ~IMemoryManagerFile_665080() {}  // 00
};

// A file the memory manager writes to; it comes from the engine heap.
class MemoryManagerFile_665080 : public IMemoryManagerFile_665080
{
public:
    explicit MemoryManagerFile_665080(const char* a_path) : file(a_path, 1, 2, false, nullptr) {}
    ~MemoryManagerFile_665080() override;

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSSystemFile_665080 file;  // 08
};
static_assert(sizeof(MemoryManagerFile_665080) == 0x18, "MemoryManagerFile size");

class IMemoryManagerFileFactory
{
public:
    virtual ~IMemoryManagerFileFactory();                                                              // 00
    virtual bool Create(const char* a_path, IMemoryManagerFile_665080*& a_file) = 0;         // 01
    virtual bool CreateInPlace(const char* a_path, IMemoryManagerFile_665080*& a_file) = 0;  // 02, guess: uses the storage inside the factory
    virtual bool Release(IMemoryManagerFile_665080*& a_file) = 0;                            // 03
};

// guess: the thread memory context the new file is charged to.
constexpr std::uint32_t kFactoryMemoryContext = 8;

class MemoryManagerFileFactory : public IMemoryManagerFileFactory
{
public:
    bool Create(const char* a_path, IMemoryManagerFile_665080*& a_file) override;         // 01, compared: 0x665080
    bool CreateInPlace(const char* a_path, IMemoryManagerFile_665080*& a_file) override;  // 02
    bool Release(IMemoryManagerFile_665080*& a_file) override;                            // 03, compared: 0x6651e0

private:
    // Gives the room inside the factory back when a_file is the one that lives there.
    bool GiveBack(const IMemoryManagerFile_665080* a_file)
    {
        return a_file == reinterpret_cast<const IMemoryManagerFile_665080*>(storage) &&
               // Threads hand the room over atomically.
               _InterlockedCompareExchange(&inUse, 0, 1) == 1;
    }

    std::uint64_t storage[3];  // 08
    long          inUse;       // 20
    std::uint32_t unk24;       // 24
};
static_assert(sizeof(MemoryManagerFileFactory) == 0x28, "MemoryManagerFileFactory size");
