// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// NiStream_ee4a50: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// SaveLink, ReadString, GetLinkIndex, StreamLink_ee4a50, IsNullLink_ee4a50, StreamedObject_ee4a50, BinaryStream_ee4a50, position, reader, writer, Read, Write, objects, objectCapacity, objectCount, input, output, object: GUESS(low)
// g_nullLink_ee4a50: GUESS(low); the constant at 0x1A46738
// unk00, unk0C, unk000, unk290: GUESS(low); named by slot or offset, purposes unknown
// BackgroundLoadProcedure, stream, ThreadProcedure, LoadFile, LoadInput, OnLoaded, LoadState_ee4a50, Clear, loadState, fileName, loadResult, loadedBytes, pendingBytes, CountedSemaphore_ee4a50, Signal, count, handle, RTL_CRITICAL_SECTION: GUESS(low)
// g_loadLock_ee4a50, g_loadSemaphore_ee4a50: GUESS(low); the globals at 0x331C580 and 0x20CEDD0
// Unk00, Unk01, Unk02, Unk04, Unk05, Unk06, Unk08, Unk09: GUESS(low); named by slot or offset, purposes unknown
// Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, unk008, unk20C, unk2B0: GUESS(low); named by slot or offset, purposes unknown
// unk08: GUESS(low); named by slot or offset, purposes unknown
// NiStream_ee4a50::FreeLoadData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Opaque to these functions, which only compare its address.
struct StreamedObject_ee4a50;

struct StreamLink_ee4a50
{
    StreamedObject_ee4a50* object;  // 00
};

bool IsNullLink_ee4a50(const StreamLink_ee4a50* a_link);  // callee at 0xEB1270

extern const std::uint32_t g_nullLink_ee4a50;  // 0x1A46738

struct BinaryStream_ee4a50
{
    using ReadFunction = std::uint32_t (*)(BinaryStream_ee4a50*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFunction = std::uint32_t (*)(BinaryStream_ee4a50*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    // Reads a_count items and moves the position on.
    template <class T>
    void Read(T* a_items, std::uint32_t a_count)
    {
        std::uint32_t itemSize = sizeof(T);
        position += reader(this, a_items, a_count * sizeof(T), &itemSize, 1);
    }

    // Writes one item and moves the position on.
    template <class T>
    void Write(const T* a_item)
    {
        std::uint32_t itemSize = sizeof(T);
        position += writer(this, a_item, sizeof(T), &itemSize, 1);
    }

    std::uint64_t unk00;     // 00
    std::uint32_t position;  // 08
    std::uint32_t unk0C;     // 0C
    ReadFunction  reader;    // 10
    WriteFunction writer;    // 18
};
static_assert(offsetof(BinaryStream_ee4a50, writer) == 0x18, "writer offset");

struct RTL_CRITICAL_SECTION;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_releaseCount, long* a_previousCount);

extern RTL_CRITICAL_SECTION g_loadLock_ee4a50;  // 0x331C580

struct CountedSemaphore_ee4a50
{
    // Adds one to the count, releases the semaphore and returns the count.
    long Signal()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&count);
        ReleaseSemaphore(handle, 1, nullptr);
        return count;
    }

    // volatile: the interlocked intrinsics take a pointer to a volatile long.
    volatile long count;   // 00
    void*         handle;  // 08
};

extern CountedSemaphore_ee4a50 g_loadSemaphore_ee4a50;  // 0x20CEDD0

// Partial view of LoadState_ee4a50: only its size and this function are known.
class LoadState_ee4a50
{
public:
    void Clear();  // callee at 0xEE9C10

    void*        unk00;        // 00
    std::uint8_t unk08[0x60];  // 08
};

// Partial view of NiStream_ee4a50: only the members these functions use.
class NiStream_ee4a50
{
public:
    class BackgroundLoadProcedure
    {
    public:
        virtual void Unk00();
        virtual std::uint32_t ThreadProcedure();  // 01

        NiStream_ee4a50* stream;  // 08
    };

    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual bool LoadFile(const char* a_fileName);  // 03
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void OnLoaded();  // 07
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual bool LoadInput();  // 0F

    // The index of a registered object, or all bits set.
    std::uint32_t GetLinkIndex(const StreamedObject_ee4a50* a_object) const
    {
        if (a_object) {
            for (std::uint32_t i = 0; i < objectCount; ++i) {
                if (a_object == objects[i]) {
                    return i;
                }
            }
        }
        return 0xFFFFFFFF;
    }

    void SaveLink(const StreamLink_ee4a50* a_link);
    void ReadString(char* a_text);
    void FreeLoadData();

    std::uint8_t            unk008[0x100];   // 008
    char                    fileName[0x104];  // 108
    std::uint8_t            unk20C[0xC];     // 20C
    LoadState_ee4a50        loadState;       // 218
    StreamedObject_ee4a50** objects;         // 280
    std::uint32_t           objectCapacity;  // 288
    std::uint32_t           objectCount;     // 28C
    std::uint64_t           unk290;          // 290
    BinaryStream_ee4a50*    input;           // 298
    BinaryStream_ee4a50*    output;          // 2A0
    std::uint32_t           loadedBytes;     // 2A8
    std::uint32_t           pendingBytes;    // 2AC
    std::uint8_t            unk2B0[0x2C];    // 2B0
    bool                    loadResult;      // 2DC
};
static_assert(offsetof(NiStream_ee4a50, objectCount) == 0x28C, "objectCount offset");
static_assert(offsetof(NiStream_ee4a50, output) == 0x2A0, "output offset");
static_assert(offsetof(NiStream_ee4a50, loadState) == 0x218, "loadState offset");
static_assert(offsetof(NiStream_ee4a50, loadResult) == 0x2DC, "loadResult offset");
