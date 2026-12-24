// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: declaration only; the type id value from CommonLibSSE-NG, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSOutfit: EXE_RTTI STANDIN; holds only the script type id UnpackObject asks for
// FORMTYPE, FormType::Outfit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "IVirtualMachine.h"

class BGSOutfit
{
public:
    static constexpr VMTypeID FORMTYPE = 0x7C;  // FormType::Outfit
};
