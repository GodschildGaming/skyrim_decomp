// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, BGSTextureSet: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// BGSTextureSet: EXE_RTTI STANDIN; holds only the script type id UnpackObject asks for
// FORMTYPE, FormType::TextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NativeFunction1.h"
#include "Actor_a0d920.h"

class BGSTextureSet
{
public:
    static constexpr VMTypeID FORMTYPE = 0x07;  // FormType::TextureSet
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<Actor, void, BGSTextureSet*>;
}
