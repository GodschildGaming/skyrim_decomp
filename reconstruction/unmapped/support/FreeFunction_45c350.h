// Source exposure: mixed (the pinned image listing; community and sibling declarations and CrashLogger layout through the included header).
// Code origin: adapted from the matched twin 0x45c380 (unmapped/leaves/Unk45c380_45c380); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Parameter45c350, ParameterArray45c350, Function45c350, parameters, resolved, unk08, uid, data: GUESS(low) STANDIN
// BGSPackageDataList: SIBLING(fo4-private@1b765c70, author-permission) CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// BGSPackageDataList::GetByUID: SIBLING(fo4-private@1b765c70, author-permission); callee at 0x44bcd0, declared in the included header
// IPackageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../leaves/BGSPackageDataList_44bcd0.h"

// A parameter: the data itself once it is resolved, before that its identifier in the package data list.
union Parameter45c350
{
    IPackageData* data;
    std::uint8_t  uid;
};

struct ParameterArray45c350
{
    Parameter45c350* parameters;  // 00
    std::uint64_t    unk08[2];    // 08
    bool             resolved;    // 18
};
static_assert(offsetof(ParameterArray45c350, resolved) == 0x18, "resolved offset");

// compared: 0x45c350
IPackageData* Function45c350(const ParameterArray45c350* a_array, std::uint32_t a_index, const BGSPackageDataList* a_list);
