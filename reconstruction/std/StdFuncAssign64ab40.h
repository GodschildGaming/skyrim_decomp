// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: explicit instantiation of std::function, adapted from the merged twin unmapped/support/StdFuncAssign12a610.cpp
// Adapted bodies: reconstruction/unmapped/support/StdFuncAssign12a610.cpp
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult: EXE_RTTI; from the name of the callable that is passed to 0x648f30
// StdFuncAssign64ab40, Function: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

namespace BSPlatform
{
    enum BNetResult : int;
}

// The type of the callable that the callers of 0x648f30 pass to it. It keeps a copy with this function.
struct StdFuncAssign64ab40
{
    using Function = std::function<void(BSPlatform::BNetResult, std::uint32_t)>;
};
