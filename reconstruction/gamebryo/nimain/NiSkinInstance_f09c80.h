// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: adapted from the matched twin 0x1305a90 (unmapped/support/FreeFunction_1305a90), whose instructions are the same; the types, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiSkinInstance::skinData, NiSkinInstance::skinPartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance_f09c80, Functionf09c80: GUESS(low) STANDIN; the owner is a guess from the compared neighbours 0xf09ab0 and 0xf09ca0
#pragma once

#include <cstddef>

#include "../../unmapped/wrappers/FreeFunction_f08410.h"
#include "NiExtraData_ef9a70.h"

// A partial view of NiSkinInstance. The class in NiSkinInstance.h does not declare this member function and types the
// partition as a plain NiObject; here it has the type that the callee takes. Both members are smart pointers there.
class NiSkinInstance_f09c80 : public NiObject
{
public:
    bool Functionf09c80() const;

    void*             skinData;       // 10
    const Hostf08410* skinPartition;  // 18
};
static_assert(offsetof(NiSkinInstance_f09c80, skinPartition) == 0x18, "NiSkinInstance_f09c80::skinPartition offset");
