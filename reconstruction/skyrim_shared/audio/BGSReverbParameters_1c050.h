// Source exposure: mixed (the pinned image listing; through BGSReverbParameters.h, community declarations).
// Code origin: original; the class is that of the merged reconstruction/skyrim_shared/audio/BGSReverbParameters.h, with its constructor and destructor added
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSReverbParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included header, labelled there
// BGSReverbParameters_1c050: GUESS(low) STANDIN; BGSReverbParameters itself
#pragma once

#include "BGSReverbParameters.h"

// The merged class declares neither the constructor nor the destructor, and this unit needs both.
class BGSReverbParameters_1c050 : public BGSReverbParameters
{
public:
    BGSReverbParameters_1c050();            // callee at 0x328b80
    ~BGSReverbParameters_1c050() override;  // body at 0x328bd0
};
static_assert(sizeof(BGSReverbParameters_1c050) == 0x38, "BGSReverbParameters size");
