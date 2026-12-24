// Source exposure: mixed (the executable's run-time type information; community declarations through BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBlackboardFlag: EXE_RTTI
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// name, mask, a_name, a_index, g_usingCoverFlagName1966560, g_usingCoverFlag3255838: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSFixedString.h"

// The merged CombatBehaviorEnableBlackboardFlag.h has this class without the string, the constructor and the destructor.
class CombatBlackboardFlag
{
public:
    CombatBlackboardFlag(const char* a_name, std::uint32_t a_index);  // callee at 0x810250

    BSFixedString name;  // 00
    std::uint32_t mask;  // 08, one bit
};
static_assert(offsetof(CombatBlackboardFlag, mask) == 0x8, "mask offset");

extern const char g_usingCoverFlagName1966560[];
extern CombatBlackboardFlag g_usingCoverFlag3255838;
