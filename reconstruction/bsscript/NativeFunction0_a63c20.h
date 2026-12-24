// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, TESTopicInfo: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// TESTopicInfo: EXE_RTTI STANDIN; holds only the script type id UnpackObject asks for
// FORMTYPE, FormType::Info: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NativeFunction0.h"
#include "TESQuest_a63920.h"

class TESTopicInfo
{
public:
    static constexpr VMTypeID FORMTYPE = 0x4C;  // FormType::Info
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<TESTopicInfo, TESQuest*>;
}
