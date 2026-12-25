// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9bd300 SkyrimScript::ObjectBindPolicy::Slot09
// CI hash: 0x9bd300 ?Slot09@ObjectBindPolicy@SkyrimScript@@UEAAXPEAX0PEBUBitPair@ValueChecksData@@@Z
// Adapted bodies: none.
#include "ObjectBindPolicy_9bd300.h"

// Makes a record, has Slot0B fill it in, and passes it to the object behind unk10.
void SkyrimScript::ObjectBindPolicy::Slot09(void* a_object, void* a_extra, const ValueChecksData::BitPair* a_pair)
{
    BindRecord9bd300 record(ValueChecks::CountBytes_1498f90(a_pair));
    std::uint32_t state = 0;
    Slot0B(a_object, a_pair, &record, &state);
    unk10->Slot0A(a_extra, &record, state);
}
