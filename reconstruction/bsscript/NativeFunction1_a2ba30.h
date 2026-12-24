// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class
// PackObject, a_src, type, result: GUESS(low)
#pragma once

#include "NativeFunction1_a2bd20.h"

namespace BSScript
{
    // A signed number becomes an integer script value; only the low half of the value is used.
    inline Variable PackObject(std::int32_t a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kInt);
        Variable result(type);
        result.value = static_cast<std::uint32_t>(a_src);
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, std::int32_t, std::uint32_t>;
}
