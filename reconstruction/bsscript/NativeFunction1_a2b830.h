// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// StaticFunctionTag, BSFixedString: EXE_RTTI; the template arguments of the owning class
// PackResult, a_src, type, result, a_value, a_text: GUESS(low)
// Function14906d0: GUESS(low); a member of Variable in the image, declared free here because the shared Variable stand-in lacks it
#pragma once

#include "NativeFunction1_a2bd20.h"

namespace BSScript
{
    // Presumably stores a text in a string script value; compared callee at 0x14906d0.
    void Function14906d0(Variable& a_value, const BSFixedString& a_text);

    // A returned text becomes a string script value; this packs it directly, without a PackObject overload.
    template <>
    inline Variable PackResult<const BSFixedString&>(const BSFixedString& a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kString);
        Variable result(type);
        Function14906d0(result, a_src);
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, const BSFixedString&, std::uint32_t>;
}
