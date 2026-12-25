// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426e0000_f_o2.cpp:221
// Adapted bodies: the copy constructor of ScriptArrayPointer1490a30 follows the cited sibling.
// ScriptValue1490a30, SetArray, Cleanup, type, value, a_array: GUESS(low) STANDIN; a view of BSScript::Variable
// ScriptArray1490a30, refCount, ScriptArrayPointer1490a30, a_other, ptr, kScriptArrayContext: GUESS(low) STANDIN
// AutoMemContext: declared in bscore/AutoMemContext.h
// BSScript::TypeInfo: declared in NativeFunctionBase.h
#pragma once

#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bsscript/NativeFunctionBase.h"

// The memory context that script arrays are booked under.
constexpr std::uint32_t kScriptArrayContext = 0x14;

// A script array; only its count is declared.
struct ScriptArray1490a30
{
    // volatile: changed by several threads through the interlocked intrinsics
    volatile long refCount;  // 00
};

struct ScriptArrayPointer1490a30
{
    ScriptArrayPointer1490a30(const ScriptArrayPointer1490a30& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr)
        {
            // Counts are updated atomically across engine threads.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    ScriptArray1490a30* ptr;  // 00
};

class ScriptValue1490a30
{
public:
    void SetArray(const ScriptArrayPointer1490a30& a_array);

private:
    void Cleanup();  // callee at 0x1491a00

    BSScript::TypeInfo type;   // 00
    void*              value;  // 08
};
static_assert(sizeof(ScriptValue1490a30) == 0x10, "Variable size");
