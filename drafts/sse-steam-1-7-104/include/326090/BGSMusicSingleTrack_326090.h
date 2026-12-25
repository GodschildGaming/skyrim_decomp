// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; one fo4-private sibling name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMusicSingleTrack, BGSMusicSingleTrack::Load, BGSMusicSingleTrack::trackID, BGSMusicSingleTrack::finaleID, BGSMusicSingleTrack::cuePoints, BGSMusicSingleTrack::loopData, BGSMusicSingleTrack::LoopData, LoopData::loopBegin, LoopData::loopEnd, LoopData::loopCount, BGSMusicTrack, BSResource::ID, BSResource::ID::dir, BSResource::FileID, FileID::file, FileID::ext, TESFile, TESFile::ReadData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::actualChunkSize, TESFile::isBigEndian, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSMusicTrack::LoadConditions: SIBLING(fo4-private@1b765c70, author-permission); the name the merged callee unit BGSMusicTrack_326df0 uses
// BGSMusicTrack::Function326de0: GUESS(low); as in the merged callee unit BGSMusicTrack_326de0
// MemoryManager, MemoryManager::Allocate, MemoryManager::GetThreadScrapHeap, ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, BSTArray::operator[], BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance, MemoryManager::SetUpOnce: GUESS(low)
// g_memoryManager, g_memoryManagerState, kMusicFolderPrefix326090, FormatPathecdeb0, PathBuffer, FileID::Key, FileID::SetKey: GUESS(low)
// BSTArray::Allocatece0cd0, BSTArray::Reallocatece0d50, BSTArray::SetSize, BSTArray::unk0C, BSTArray::unk14, ReverseBytes, SwapElements, LessThan, SortRange, Sort: GUESS(low)
// unk08, unk50, unk68, unk74 and the TESFile padding: GUESS(low); unread members kept only for the layout
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESFile
{
public:
    std::uint32_t GetCurrentSubRecordType();
    bool ReadData(void* a_buf, std::uint32_t a_size);
    bool SeekNextSubrecord();

    // 000
    std::uint8_t unk000[0x2A0];
    // 2A0
    std::uint32_t actualChunkSize;
    // 2A4
    std::uint8_t unk2A4[0x45];
    // 2E9
    bool isBigEndian;
};
static_assert(offsetof(TESFile, actualChunkSize) == 0x2A0, "TESFile::actualChunkSize offset");
static_assert(offsetof(TESFile, isBigEndian) == 0x2E9, "TESFile::isBigEndian offset");

// Reverses the byte order of a four-byte value in place.
template <class T>
inline void ReverseBytes(T& value)
{
    unsigned long& word = reinterpret_cast<unsigned long&>(value);
    // the byte-swap intrinsic: the target reverses each word with one bswap instruction
    word = _byteswap_ulong(word);
}

// The per-thread heap for short-lived blocks.
class ScrapHeap
{
public:
    void* Allocate(std::size_t size, std::size_t alignment);
    void Deallocate(void* block);
};

// The process allocator; only the members the function calls are declared.
class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* state);
    void* Allocate(std::size_t size, std::int32_t alignment, bool alignmentRequired);
    ScrapHeap* GetThreadScrapHeap(std::uint32_t index);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Hands out the process allocator and runs its setup first while the state word is not yet 2.
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

namespace BSResource
{
    // The file part of a resource ID: name and extension hashes, also handled as one 64-bit key.
    struct FileID
    {
        std::uint64_t Key() const { return (static_cast<std::uint64_t>(ext) << 32) | file; }
        void SetKey(std::uint64_t key) { file = static_cast<std::uint32_t>(key); ext = static_cast<std::uint32_t>(key >> 32); }
        FileID& operator=(const FileID& other)
        {
            SetKey(other.Key());
            return *this;
        }

        std::uint32_t file;
        std::uint32_t ext;
    };

    // A resource ID: the file part and the directory hash. Assignment copies the directory first.
    struct ID : FileID
    {
        explicit ID(const char* path);
        ID& operator=(const ID& other)
        {
            dir = other.dir;
            FileID::operator=(other);
            return *this;
        }

        std::uint32_t dir;
    };
    static_assert(sizeof(ID) == 0xC, "BSResource::ID size");
}

// The folder prefix the music file names are formatted with.
extern const char kMusicFolderPrefix326090[];

// Formats a prefixed path into the buffer and returns the resulting text.

const char* FormatPathecdeb0(char* out, std::uint32_t size, const char* name, const char* prefix);

// A fixed character buffer and the pointer the formatter returns.
struct PathBuffer
{
    char chars[0x108];
    const char* text;
};

template <class T>
class BSTArray
{
public:
    // The two out-of-line growth paths: the first allocation and a reallocation that keeps oldSize elements.
    bool Allocatece0cd0(std::uint32_t newCapacity, std::uint32_t elementSize);
    bool Reallocatece0d50(std::uint32_t newCapacity, std::uint32_t oldSize, std::uint32_t growBy, std::uint32_t shrinkBy, std::uint32_t elementSize);

    std::uint32_t size() const { return count; }
    T& operator[](std::uint32_t index) { return data[index]; }

    // Sets the element count, growing the storage when the new count exceeds the capacity.
    bool SetSize(std::uint32_t newSize)
    {
        bool ok = true;
        if (newSize != 0) {
            std::uint32_t oldSize = count;
            if (newSize == oldSize) {
                count = newSize;
                return true;
            }
            if (newSize > capacity) {
                if (capacity == 0) {
                    ok = Allocatece0cd0(newSize, sizeof(T));
                } else {
                    ok = Reallocatece0d50(newSize, oldSize, 0, 0, sizeof(T));
                }
            }
        }
        if (ok) {
            count = newSize;
        }
        return ok;
    }

    // 00
    T* data;
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t count;
    // 14
    std::uint32_t unk14;
};

// Exchanges two four-byte elements through their 32-bit words.
template <class T>
inline void SwapElements(T& lhs, T& rhs)
{
    std::uint32_t& left = reinterpret_cast<std::uint32_t&>(lhs);
    std::uint32_t& right = reinterpret_cast<std::uint32_t&>(rhs);
    const std::uint32_t held = left;
    left = right;
    right = held;
}

// Orders two elements by the less-than operator.
template <class T>
struct LessThan
{
    bool operator()(const T& lhs, const T& rhs) const { return lhs < rhs; }
};

// Sorts the elements first..last in place: one partition around the first element, then each side.
template <class T, class Compare>
void SortRange(BSTArray<T>& array, Compare& compare, std::uint32_t first, std::uint32_t last)
{
    if (first < last) {
        const T& pivot = array[first];
        std::uint32_t low = first;
        std::uint32_t high = last;
        while (low < high) {
            while (low < high && compare(pivot, array[high])) {
                --high;
            }
            while (low < high && !compare(pivot, array[low])) {
                ++low;
            }
            if (low < high) {
                SwapElements(array[low], array[high]);
            }
        }
        SwapElements(array[first], array[high]);
        if (high > 0) {
            SortRange(array, compare, first, high - 1);
        }
        if (high < array.size() - 1) {
            SortRange(array, compare, high + 1, last);
        }
    }
}

// Sorts the whole array.
template <class T, class Compare>
void Sort(BSTArray<T>& array, Compare& compare)
{
    if (array.size() > 1) {
        SortRange(array, compare, 0, array.size() - 1);
    }
}

class BGSMusicTrack
{
public:
    virtual ~BGSMusicTrack();

    bool Function326de0(std::uint32_t type);
    void LoadConditions(TESFile* file);

    // 08
    std::uint64_t unk08[0x3];
};
static_assert(sizeof(BGSMusicTrack) == 0x20, "BGSMusicTrack size");

class BGSMusicSingleTrack : public BGSMusicTrack
{
public:
    // The loop points read from the loop subrecord.
    struct LoopData
    {
        // The allocation goes through the memory manager.
        static void* operator new(std::size_t size) throw()
        {
            return MemoryManager::Instance().Allocate(size, 0, false);
        }

        LoopData()
            : loopBegin(0.0f)
            , loopEnd(0.0f)
            , loopCount(0)
        {
        }

        float loopBegin;
        float loopEnd;
        std::uint32_t loopCount;
    };
    static_assert(sizeof(LoopData) == 0xC, "LoopData size");

    void Load(TESFile* file);  // compared: 0x326090

    // 20
    BSResource::ID trackID;
    // 2C
    BSResource::ID finaleID;
    // 38
    BSTArray<float> cuePoints;
    // 50
    std::uint32_t unk50[0x4];
    // 60
    LoopData* loopData;
    // 68
    std::uint32_t unk68[0x3];
    // 74
    std::uint32_t unk74[0x3];
};
static_assert(offsetof(BGSMusicSingleTrack, trackID) == 0x20, "trackID offset");
static_assert(offsetof(BGSMusicSingleTrack, finaleID) == 0x2C, "finaleID offset");
static_assert(offsetof(BGSMusicSingleTrack, cuePoints) == 0x38, "cuePoints offset");
static_assert(offsetof(BGSMusicSingleTrack, loopData) == 0x60, "loopData offset");
static_assert(sizeof(BGSMusicSingleTrack) == 0x80, "BGSMusicSingleTrack size");
