// Source exposure: mixed (community headers; repo unit BGSPackageDataNameMap_49fcf0; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header (CommonLibSSE-NG types)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44ce20 Function44ce20
// CI hash: 0x44ce20 ?Function44ce20@@YAPEBDAEBUBGSPackageDataNameMap@@C@Z
// Adapted bodies: none
#include "FreeFunction_44ce20.h"

// Returns the name of the entry with this id, or a placeholder name.
const char* Function44ce20(const BGSPackageDataNameMap& map, std::int8_t uid)
{
    const std::uint32_t index = FindNameMapEntry(map, uid);
    if (index != kNoNameMapEntry) {
        return NameMapEntry(map, index).name.data;
    }
    return gUnknownNameMapEntryName;
}
