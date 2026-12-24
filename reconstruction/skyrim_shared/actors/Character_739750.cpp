// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE names; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x739750 Character::GetArmorBaseFactorSum
// CI hash: 0x739750 ?GetArmorBaseFactorSum@Character@@UEAAMXZ
// Adapted bodies: none
#include "Character_739750.h"

// Returns the cached armor factor sum, rebuilding the armor values first when the cache is marked stale.
float Character::GetArmorBaseFactorSum()
{
    // Written as a negated test so that a value that is not a number is rebuilt as well.
    if (!(cachedValue274 >= 0.0f))
    {
        OnArmorActorValueChanged();
        CalcArmorRating();
    }
    return cachedValue274;
}
