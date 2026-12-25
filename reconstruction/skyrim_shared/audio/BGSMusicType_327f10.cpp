// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kMusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); value observed in the constructor
// 0x327f10 BGSMusicType::BGSMusicType
// CI hash: 0x327f10 ??0BGSMusicType@@QEAA@XZ
// Adapted bodies: none
#include "BGSMusicType_327f10.h"

namespace
{
    constexpr std::uint8_t kMusicType = 0x6D;
}

// A new music type has priority 50, no tracks and no editor name.
BGSMusicType::BGSMusicType()
{
    formType = kMusicType;
}
