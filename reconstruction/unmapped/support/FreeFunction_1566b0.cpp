// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; cache declarations from reconstruction/skyrim_shared/extradata/ExtraDataList_156770.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1566b0 Function1566b0
// CI hash: 0x1566b0 ?Function1566b0@@YAPEAVBSExtraData@@PEBVExtraDataList@@H@Z
// Adapted bodies: none
#include "FreeFunction_1566b0.h"

#include <cstring>

// Returns the remembered entry of a type for this list, or null when another list is remembered or the type has no slot.
// If this list is the remembered one but the thread's generation differs from the process-wide one, the entries are
// cleared, the list is forgotten and the generation is updated before the entry is read, so the result is then null.
BSExtraData* Function1566b0(const ExtraDataList* owner, std::int32_t type)
{
    BSExtraData* entry = nullptr;
    if (owner == ExtraLookupCache_tls_0x18) {
        const std::int32_t generation = gExtraLookupGeneration;
        if (ExtraLookupCacheGeneration_tls_0x10 != generation) {
            ExtraLookupCache_tls_0x18 = nullptr;
            std::memset(ExtraLookupCache_tls_0x20, 0, sizeof(ExtraLookupCache_tls_0x20));
            ExtraLookupCacheGeneration_tls_0x10 = generation;
        }
        if (static_cast<std::uint32_t>(type) <= kExtraTypeSlots - 1) {
            entry = ExtraLookupCache_tls_0x20[type];
        }
    }
    return entry;
}
