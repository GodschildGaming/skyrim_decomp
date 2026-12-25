// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x823510 FlaggedList_823510::FindByFlags
// CI hash: 0x823510 ?FindByFlags@FlaggedList_823510@@QEBAPEAUFlaggedItem_823510@@I@Z
// Adapted bodies: none.
#include "FlaggedList_823510.h"

// The first item that has one of the given flags, or null.
FlaggedItem_823510* FlaggedList_823510::FindByFlags(std::uint32_t a_flags) const
{
    if ((allFlags & a_flags) == 0) {
        return nullptr;
    }
    for (ItemPlace_823510 place = begin(); place != end(); ++place) {
        FlaggedItem_823510* item = *place;
        if ((item->flags28 & a_flags) != 0) {
            return item;
        }
    }
    return nullptr;
}
