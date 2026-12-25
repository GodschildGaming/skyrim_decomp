// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets and sizes come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d0ad50.cpp:98
// MemoryManager, ScrapHeap, Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bscore/MemoryManager.h does not declare GetThreadScrapHeap
// GetThreadScrapHeap, ScrapHeap::Allocate, BGSSaveLoadFormInfo::SetFormType: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSUnloadedFormBuffer, BGSUnloadedFormBuffer::Initialize, BGSSaveLoadBuffer, AllocateBuffer, Buffer, pBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveLoadUtilities, CompressBuffer, ScrapBuffer, BufferSize, InternalBuffer, BGSSaveLoadFormInfo, SetSizeType, cData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SIZE_TYPE, SIZE_CHAR, SIZE_SHORT, SIZE_INT, ENUM_FORM_ID, GetSizeTypeForSize, GetSizeTypeSize, SaveGameSizeToBuffer, Instance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetUpOnce, g_memoryManager, g_memoryManagerState: GUESS(low); the names bscore/MemoryManager.h uses
// SavedFormHeader63b0a0, info, version: GUESS(low) STANDIN
// Adapted bodies: ScrapBuffer, ~ScrapBuffer are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d09340.cpp:51
#pragma once

#include <cstddef>
#include <cstdint>

// How many bytes a stored size takes.
enum SIZE_TYPE
{
    SIZE_CHAR = 0,
    SIZE_SHORT = 1,
    SIZE_INT = 2
};

enum ENUM_FORM_ID : std::uint32_t
{
};

SIZE_TYPE     GetSizeTypeForSize(std::uint32_t a_size);                                       // callee at 0x6141a0
std::uint32_t GetSizeTypeSize(SIZE_TYPE a_sizeType);                                          // callee at 0x6141c0
void          SaveGameSizeToBuffer(char* a_buffer, std::uint32_t a_size, SIZE_TYPE a_sizeType);  // callee at 0x614260

// A per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_block);                              // callee at 0xcdfc60
};

class MemoryManager
{
public:
    // Hands out the process allocator and sets it up at the first use.
    static MemoryManager& Instance();

    void       SetUpOnce(std::uint32_t* a_state);                // callee at 0xcde810
    ScrapHeap* GetThreadScrapHeap(std::uint32_t a_reserved = 0);  // callee at 0xcdd7e0
};

extern MemoryManager g_memoryManager;       // data at 0x369a810
extern std::uint32_t g_memoryManagerState;  // data at 0x369ac98

inline MemoryManager& MemoryManager::Instance()
{
    // The state word is 2 once the setup is complete.
    if (g_memoryManagerState != 2)
    {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

namespace BGSSaveLoadUtilities
{
// Packs the input into the output and returns the packed size, or 0 when it does not fit.
std::uint32_t CompressBuffer(
    void* a_input, std::uint32_t a_inputSize, void* a_output, std::uint32_t a_outputSize);  // callee at 0x632e60

// Working memory: inside the object when it fits, otherwise a block from the thread's scrap heap.
template <std::uint32_t BufferSize>
class ScrapBuffer
{
public:
    explicit ScrapBuffer(std::uint32_t a_size)
    {
        if (a_size > BufferSize)
        {
            pBuffer = static_cast<char*>(MemoryManager::Instance().GetThreadScrapHeap()->Allocate(a_size, 8));
        }
        else
        {
            pBuffer = InternalBuffer;
        }
    }

    ~ScrapBuffer()
    {
        if (pBuffer != InternalBuffer)
        {
            MemoryManager::Instance().GetThreadScrapHeap()->Deallocate(pBuffer);
        }
    }

    operator char*() { return pBuffer; }

    char  InternalBuffer[BufferSize];  // 0000
    char* pBuffer;                     // 1000 with 4096 bytes inside
};
}

// One byte that holds a form type and, in its top two bits, the width of the stored sizes.
struct BGSSaveLoadFormInfo
{
    void SetFormType(ENUM_FORM_ID a_formType);  // callee at 0x632da0

    // Replaces the top two bits.
    void SetSizeType(SIZE_TYPE a_sizeType)
    {
        cData &= 0x3F;
        cData |= static_cast<std::uint8_t>(a_sizeType << 6);
    }

    std::uint8_t cData;  // 00
};

// The start of a saved form.
struct SavedFormHeader63b0a0
{
    BGSSaveLoadFormInfo info;     // 00
    std::uint8_t        version;  // 01
};
static_assert(sizeof(SavedFormHeader63b0a0) == 2, "SavedFormHeader63b0a0 size");

class BGSSaveLoadBuffer
{
public:
    void AllocateBuffer(std::uint32_t a_size);  // callee at 0x639260

    char* pBuffer;  // 00
};

// The saved data of a form that is not loaded.
class BGSUnloadedFormBuffer
{
public:
    // Stores a copy of the form's data, compressed when that is possible.
    void Initialize(char* a_buffer, std::uint32_t a_bufferSize, ENUM_FORM_ID a_formType, std::uint8_t a_version);

    BGSSaveLoadBuffer Buffer;  // 00
};
