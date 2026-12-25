// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC_3bf330: STANDIN EXE_RTTI; the merged TESNPC does not declare this setter
// SetFacePart, a_index, a_value: GUESS(low)
#pragma once

#include "skyrim_shared/actors/TESNPC_3bf230.h"

class TESNPC_3bf330 : public TESNPC_3bf230
{
public:
    void SetFacePart(std::int32_t a_index, std::int32_t a_value);  // compared: 0x3bf330
};
