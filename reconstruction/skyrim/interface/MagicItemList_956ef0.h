// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; symbol files and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItemList_956ef0: GUESS(low); a partial view of MagicItemList, which the tree declares elsewhere
// Update_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SendInventoryUpdateMessage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// needsUpdate, unk00, a_reference, a_boundObject, kInterfaceContext: GUESS(low)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

void SendInventoryUpdateMessage(TESObjectREFR* a_reference, const void* a_boundObject);  // callee at 0x98dea0

// The list of spells in the magic menu.
class MagicItemList_956ef0
{
public:
    void Update_Impl(TESObjectREFR* a_reference);  // compared: 0x956ef0

    std::uint64_t unk00[10];    // 00
    bool          needsUpdate;  // 50
};
static_assert(offsetof(MagicItemList_956ef0, needsUpdate) == 0x50, "needsUpdate offset");
