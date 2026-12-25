// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x186aa0 ExtraGuardedRefData::IsNotEqual
// CI hash: 0x186aa0 ?IsNotEqual@ExtraGuardedRefData@@UEBA_NPEBVBSExtraData@@@Z
// Adapted bodies: none
#include "ExtraGuardedRefData_186aa0.h"

// True when the counts differ or when the other object lacks one of this object's entries, in any order.
bool ExtraGuardedRefData::IsNotEqual(const BSExtraData* a_rhs) const
{
    const auto* rhs = static_cast<const ExtraGuardedRefData*>(a_rhs);
    if (rhs->entries.count != entries.count) {
        return true;
    }
    for (std::uint32_t i = 0; i < entries.count; ++i) {
        if (rhs->entries.Find(entries.data[i]) == kNotFound) {
            return true;
        }
    }
    return false;
}
