// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// hkbEvaluateExpressionModifierInternalState, hkbEventsFromRangeModifierInternalState, hkbBlendingTransitionEffectInternalState, hkbClipGeneratorInternalState: CRASHLOGGER_PDB(59818@2026.10.24)
// CreatehkbEvaluateExpressionModifierInternalState, CreatehkbEventsFromRangeModifierInternalState, CreatehkbBlendingTransitionEffectInternalState, CreatehkbClipGeneratorInternalState, hkbInternalState, Unk00, hkArrayb09220, data, size, capacityAndFlags, hkHeapb09220, BlockAlloc, hkMemoryRouterb09220, heap, AllocateState, memorySizeAndRefCount, expressions, events, poses, echos: GUESS(low)
// g_memoryRouterSlotb09220: GUESS(low); the global at 0x325A844
// unk00, unk10, unk18, unk20, unk28, unk30, unk38, unk50: GUESS(low); named by slot or offset, purposes unknown
// unk58, unk60, unk68: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstdint>
#include <new>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// Only this virtual function is known. No data members: partial view of hkHeapb09220.
class hkHeapb09220
{
public:
    virtual void  Unk00();
    virtual void* BlockAlloc(int a_byteCount);  // 01
};

struct hkMemoryRouterb09220
{
    std::uint8_t  unk00[0x58];  // 00
    hkHeapb09220* heap;         // 58
};

extern unsigned long g_memoryRouterSlotb09220;  // 0x325A844

// Takes the memory for one state from the calling thread's heap.
template <class T>
void* AllocateState()
{
    return static_cast<hkMemoryRouterb09220*>(TlsGetValue(g_memoryRouterSlotb09220))->heap->BlockAlloc(sizeof(T));
}

// An empty array; the top bit of the capacity says that it does not own its memory.
struct hkArrayb09220
{
    hkArrayb09220() : data(nullptr), size(0), capacityAndFlags(static_cast<int>(0x80000000)) {}

    void* data;              // 00
    int   size;              // 08
    int   capacityAndFlags;  // 0C
};

class hkbInternalState
{
public:
    hkbInternalState() : memorySizeAndRefCount(0x1FFFF) {}
    virtual void Unk00();

    std::uint32_t memorySizeAndRefCount;  // 08
};

class hkbEvaluateExpressionModifierInternalState : public hkbInternalState
{
public:
    hkbEvaluateExpressionModifierInternalState() {}
    void Unk00() override;

    hkArrayb09220 expressions;  // 10
};
static_assert(sizeof(hkbEvaluateExpressionModifierInternalState) == 0x20, "hkbEvaluateExpressionModifierInternalState size");

class hkbEventsFromRangeModifierInternalState : public hkbInternalState
{
public:
    hkbEventsFromRangeModifierInternalState() {}
    void Unk00() override;

    hkArrayb09220 events;  // 10
};
static_assert(sizeof(hkbEventsFromRangeModifierInternalState) == 0x20, "hkbEventsFromRangeModifierInternalState size");

class hkbBlendingTransitionEffectInternalState : public hkbInternalState
{
public:
    hkbBlendingTransitionEffectInternalState() {}
    void Unk00() override;

    hkArrayb09220 poses;  // 10
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(hkbBlendingTransitionEffectInternalState) == 0x30, "hkbBlendingTransitionEffectInternalState size");

class hkbClipGeneratorInternalState : public hkbInternalState
{
public:
    hkbClipGeneratorInternalState() {}
    void Unk00() override;

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    hkArrayb09220 echos;  // 40
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
};
static_assert(sizeof(hkbClipGeneratorInternalState) == 0x70, "hkbClipGeneratorInternalState size");
