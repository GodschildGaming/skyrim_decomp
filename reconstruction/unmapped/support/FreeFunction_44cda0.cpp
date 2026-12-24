// Source exposure: mixed (community headers; repo unit BGSPackageDataNameMap_49fcf0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header (CommonLibSSE-NG types)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44cda0 Function44cda0
// CI hash: 0x44cda0 ?Function44cda0@@YA_NAEBUBGSPackageDataNameMap@@C@Z
// Adapted bodies: none
#include "FreeFunction_44cda0.h"

// Says whether the entry with this id is public; an unknown id counts as public.
bool Function44cda0(const BGSPackageDataNameMap& map, std::int8_t uid)
{
    const std::uint32_t index = FindNameMapEntry(map, uid);
    if (index != kNoNameMapEntry) {
        return NameMapEntry(map, index).isPublic;
    }
    return true;
}
