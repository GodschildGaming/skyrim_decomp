// Source exposure: mixed (the pinned image listing and its RTTI; through BSStringT_10d660.h, sibling game-code names).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::_Func_impl_no_alloc, in the form of merged std/Lambda22f0981d_5ae5a0
// SPDX-License-Identifier: CC0-1.0
// std::_Func_impl_no_alloc, _Copy: the toolchain's own <functional>
// Lambdae0fe5a86: GUESS(low) STANDIN; the lambda of the table at 0x19b36d8, named after the first 8 characters of its RTTI name hash
// BSPlatform::BNetResult, BSPlatform::BSContentId: EXE_RTTI STANDIN; the argument types, as the RTTI name of the wrapper gives them
// Capture584b00, MemoryManager: from the merged headers std/Lambda22f0981d_5ae5a0.h and bscore/MemoryManager.h, labelled there
// unk00, capture: GUESS(low); 8 captured bytes of unknown meaning and the captured object
// Wrappera6c660: GUESS(low); a short name for the instantiation
// Adapted bodies: none
#pragma once

// Builds the standard library without exception handling. The image does not free the new wrapper when copying the
// captured object fails, so its library was probably built this way (a guess).
#define _HAS_EXCEPTIONS 0

#include <cstddef>
#include <cstdint>
#include <functional>

#include "../bscore/MemoryManager.h"
#include "Lambda22f0981d_5ae5a0.h"

// The game's own allocation function, which takes the memory from the process allocator.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

namespace BSPlatform
{
    enum BNetResult : int;

    // An identifier passed by value. Its members are unknown and do not matter to the compared code.
    class BSContentId
    {
    };
}

// The callable of the table at 0x19b36d8.
struct Lambdae0fe5a86
{
    void operator()(BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId) const;

    void*         unk00;    // 00
    Capture584b00 capture;  // 08
};
static_assert(offsetof(Lambdae0fe5a86, capture) == 0x08, "Lambdae0fe5a86::capture offset");

using Wrappera6c660 = std::_Func_impl_no_alloc<Lambdae0fe5a86, void, BSPlatform::BNetResult, std::uint64_t, BSPlatform::BSContentId>;  // compared: 0xa6c660, its _Copy
static_assert(sizeof(Wrappera6c660) == 0x38, "Wrappera6c660 size");
