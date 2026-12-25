// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: HeapRouter_cde6a0::Release.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcde6a0 HeapRouter_cde6a0::Release
// CI hash: 0xcde6a0 ?Release@HeapRouter_cde6a0@@QEAAXPEAX_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_f_o2.cpp:44
// Adapted bodies: HeapRouter_cde6a0::Release.
// CrashLogger lists 0xcde6a0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "HeapRouter_cde6a0.h"

// The shared empty buffer is never released.
void HeapRouter_cde6a0::Release(void* a_memory, bool a_aligned)
{
    if (!a_memory) {
        return;
    }
    if (!initialized) {
        ReleasePointer_cde6a0(a_memory, a_aligned);
        return;
    }
    Span_cde6a0* const span = compacting;
    if (span && reinterpret_cast<std::uintptr_t>(a_memory) >= span->low && reinterpret_cast<std::uintptr_t>(a_memory) <= span->high) {
        FreeCompacting_ce5660(span, 0, 0, a_memory);
        return;
    }
    if (!otherContext) {
        ReleasePointer_cde6a0(a_memory, a_aligned);
        return;
    }
    if (smallBlocks) {
        if (IsReady_cea520(smallBlocks)) {
            smallBlocks->Release(a_memory);
            return;
        }
    }
    Releaser_cde6a0* const other = FindHeap(a_memory);
    if (other) {
        other->Release(a_memory);
        return;
    }
    bool isEmpty = reinterpret_cast<std::uintptr_t>(a_memory) == (g_emptyBufferCursor ^ 0x10);
    isEmpty |= reinterpret_cast<std::uintptr_t>(a_memory) == g_emptyBufferCursor;
    if (isEmpty) {
        return;
    }
    ReleasePointer_cde6a0(a_memory, a_aligned);
}
