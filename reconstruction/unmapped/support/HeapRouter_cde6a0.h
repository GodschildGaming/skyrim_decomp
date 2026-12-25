// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// HeapRouter_cde6a0::Release, HeapRouter_cde6a0, Span_cde6a0, Releaser_cde6a0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// initialized, unk01, otherContext, unk30, smallBlocks, compacting, unk00, unk08, low, unk18, high, FreeCompacting, IsReady, FindHeap, a_memory, a_aligned, span, other, isEmpty, g_emptyBufferCursor, a_block, a_first, a_second, a_pointer: GUESS(low); releases a block through whichever heap owns it
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __cdecl free(void* a_block);
extern "C" __declspec(dllimport) void __cdecl _aligned_free(void* a_block);

extern std::uintptr_t g_emptyBufferCursor;  // address 0x3273b78

// The address range the compacting heap covers.
struct Span_cde6a0
{
    std::uint64_t  unk00;  // 00
    std::uint64_t  unk08;  // 08
    std::uintptr_t low;    // 10
    std::uintptr_t unk18;  // 18
    std::uintptr_t high;   // 20
};

// A heap that takes a block back; only the slot used here is named.
struct Releaser_cde6a0
{
    virtual void Unk00() = 0;                   // 00
    virtual void Unk08() = 0;                   // 01
    virtual void Unk10() = 0;                   // 02
    virtual void Unk18() = 0;                   // 03
    virtual void Unk20() = 0;                   // 04
    virtual void Release(void*& a_memory) = 0;  // 05
};

void FreeCompacting_ce5660(Span_cde6a0* a_span, std::uint32_t a_first, std::uint32_t a_second, void* a_pointer);  // callee at 0xce5660
bool IsReady_cea520(Releaser_cde6a0* a_heap);                                                                    // callee at 0xcea520

// Partial view of HeapRouter_cde6a0: the heaps it can hand a block to.
struct HeapRouter_cde6a0
{
    void Release(void* a_memory, bool a_aligned);
    Releaser_cde6a0* FindHeap(const void* a_memory);  // callee at 0xcddd10

    bool             initialized;   // 000
    std::uint64_t    unk01[4];      // 008
    void*            otherContext;  // 028
    std::uint64_t    unk30[128];    // 030
    Releaser_cde6a0* smallBlocks;   // 430
    Span_cde6a0*     compacting;    // 438
};

// Hands a block to the C runtime.
inline void ReleasePointer_cde6a0(void* a_memory, bool a_aligned)
{
    if (a_aligned) {
        _aligned_free(a_memory);
    } else {
        free(a_memory);
    }
}
