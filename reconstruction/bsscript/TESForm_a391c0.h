// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: written from the pinned image listing; the type id value from CommonLibSSE-NG; laid out like the merged unit 0xa648d0 (TESWeather_a648d0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: EXE_RTTI STANDIN; a per-unit stand-in holding only the script type id, named by the RTTI of the native-function dispatchers that call this function (their base type)
// FORMTYPE, FormType::None: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class TESForm
{
public:
    static constexpr VMTypeID FORMTYPE = 0;  // FormType::None
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESForm* UnpackObject<TESForm>(Variable& a_value, IVirtualMachine& a_vm);
}
