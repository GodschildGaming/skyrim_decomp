// Source exposure: mixed (community headers; sibling symbol names; sibling source through the twin and the included list header; the pinned image listing).
// Code origin: adapted from the matched twin 0x3daf90 (reconstruction/skyrim_shared/quest/TESQuest_3daf90.cpp); the list type comes from the merged reconstruction/bsscript/Script_346560.h; element, offsets and callees follow this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 (through Script_346560.h; CC0-1.0)
// ScriptCompileData_3477c0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptCompileData_3477c0::listRefObjects: SIBLING(fo4-private@1b765c70, author-permission); name taken from the merged reconstruction/bsscript/ScriptCompileData_3476d0.h
// ScriptCompileData_3477c0::ClearAllReferenceObjects: SYMBOLS(tesv-2013-map)
// ScriptCompileData_3477c0::unk00: GUESS(low)
// BSSimpleList, SCRIPT_REFERENCED_OBJECT, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "Script_346560.h"

// The merged ScriptCompileData_3476d0.h has this list with element and string types that destroy nothing, so it cannot
// free the objects; the list type of Script_346560.h does.
class ScriptCompileData_3477c0
{
public:
    void ClearAllReferenceObjects();  // compared: 0x3477c0

    std::uint8_t                            unk00[0x60];     // 00
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> listRefObjects;  // 60
};
static_assert(offsetof(ScriptCompileData_3477c0, listRefObjects) == 0x60, "ScriptCompileData_3477c0::listRefObjects offset");
