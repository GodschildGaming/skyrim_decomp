// Source exposure: mixed (community declarations; the run-time type information of the image; permitted sibling game code; sibling source f3_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the name and flag part follows the merged unit Function_44f1b0 (0x44f1b0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x454550 BGSPackageDataTopic::LoadPackage
// Adapted bodies: BGSNamedPackageData::LoadPackage follows the merged unit unmapped/support/Function_44f1b0 (0x44f1b0, CC0-1.0).
#include "BGSPackageDataTopic_454550.h"

// Reads the name and flag, then either a plain topic subtype or a whole topic chunk.
void BGSPackageDataTopic::LoadPackage(TESFile* a_mod)
{
    std::uint32_t subtype;
    BGSNamedPackageData<IPackageData>::LoadPackage(a_mod);
    const std::uint32_t chunkId = a_mod->GetCurrentSubRecordType();
    if (chunkId == 0x43495054) {  // 'TPIC'
        subtype = 0;
        a_mod->ReadStored(subtype);
        a_mod->SeekNextSubrecord();
        data.Function3ae600(subtype);
    } else if (chunkId == 0x4F544450) {  // 'PDTO'
        data.Function3ae730(a_mod);
        a_mod->SeekNextSubrecord();
    }
}
