// Source exposure: mixed (the pinned image listing; community declarations; names from the shared headers it includes).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x185260 ExtraFriendHits_185260::Function185260
// CI hash: 0x185260 ?Function185260@ExtraFriendHits_185260@@QEAAIXZ
// Adapted bodies: none.
#include "ExtraFriendHits_185260.h"

// Forgets the hits that are too old and returns how many are left.
std::uint32_t ExtraFriendHits_185260::Function185260()
{
    AutoMemContext context(kFriendHitsMemoryContext);
    RemoveExpiredHits();
    return hits._size;
}
