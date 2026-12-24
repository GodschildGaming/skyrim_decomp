// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template of bsscript/NativeFunction0.h; PackObject follows the merged unit bsscript/NativeFunction1_a59550 (0xa59550).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PackObject, from reconstruction/bsscript/NativeFunction1_a59550.h; the shared headers carry their own origin labels.
// AlchemyItem: EXE_RTTI; the template argument of the owning class, as its RTTI records it
// FormType::AlchemyItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMTypeIDOf, PackObject: GUESS(low); named as in the included headers and in NativeFunction1_a59550.h
#pragma once

#include "IVirtualMachine.h"
#include "NativeFunction0.h"

class AlchemyItem;

namespace BSScript
{
    template <>
    struct VMTypeIDOf<AlchemyItem>
    {
        static constexpr VMTypeID value = 0x2E;  // FormType::AlchemyItem
    };

    // Packs a truth value into a script value.
    inline Variable PackObject(bool a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kBool);
        Variable result(type);
        result.value = a_src ? 1u : 0u;
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<AlchemyItem, bool>;
}
