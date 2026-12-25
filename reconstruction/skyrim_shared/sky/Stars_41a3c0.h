// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged unit skyrim_shared/sky/Atmosphere_40b4f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Stars: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// Stars::stars, Stars::alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stars::unk1C: GUESS(low)
// SkyObject, NiPointer, NiNode: from skyrim_shared/sky/Atmosphere_40b4f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/sky/Atmosphere_40b4f0.h"

// Stars; the merged header Stars_41ab10.h declares the constructor and keeps the member alpha as unnamed bytes.
class Stars : public SkyObject
{
public:
    Stars();  // compared: 0x41a3c0
    ~Stars() override;

    NiPointer<NiNode> stars;  // 10
    float             alpha;  // 18
    std::uint32_t     unk1C;  // 1C
};
static_assert(offsetof(Stars, stars) == 0x10, "Stars::stars offset");
static_assert(offsetof(Stars, alpha) == 0x18, "Stars::alpha offset");
static_assert(sizeof(Stars) == 0x20, "Stars size");
