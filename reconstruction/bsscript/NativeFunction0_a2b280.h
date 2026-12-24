// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class
// PackObject, a_src, type, result, FloatBits, a_value, bits: GUESS(low)
#pragma once

#include <cstring>

#include "NativeFunction0_a64a10.h"

namespace BSScript
{
    // The bits of a float as an unsigned number.
    inline std::uint32_t FloatBits(float a_value)
    {
        std::uint32_t bits;
        std::memcpy(&bits, &a_value, sizeof(bits));
        return bits;
    }

    // A float becomes a float script value, which holds its bits.
    inline Variable PackObject(float a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kFloat);
        Variable result(type);
        result.value = FloatBits(a_src);
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<StaticFunctionTag, float>;
}
