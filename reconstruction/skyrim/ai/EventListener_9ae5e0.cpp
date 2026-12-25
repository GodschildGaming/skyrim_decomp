// Source exposure: mixed (community headers through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9ae5e0 EventListener_9ae5e0::EventListener_9ae5e0
// CI hash: 0x9ae5e0 ??0EventListener_9ae5e0@@QEAA@PEAXIPEAVLockedSource_F063_2fe580@p117_2fe580@@@Z
// Adapted bodies: none.
#include "EventListener_9ae5e0.h"

// Starts with an empty table and registers with the source.
EventListener_9ae5e0::EventListener_9ae5e0(
    void* a_owner, std::uint32_t a_kind, p117_2fe580::LockedSource_F063_2fe580* a_source) :
    owner(a_owner),
    kind(a_kind)
{
    a_source->Add(this);
}
