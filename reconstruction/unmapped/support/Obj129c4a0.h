// Source exposure: mixed (the pinned image listing; community declarations through BSFixedString_eb1280.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj129c4a0, Function129c4a0, a_text, Function129c4b0, unk00, unk08, unk10: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include "../../bscore/BSFixedString_eb1280.h"
#include <cstdint>

class Obj129c4a0
{
public:
    bool Function129c4a0(const char* a_text) const;
    bool Function129c4b0(const char* a_text) const;

    std::uint64_t unk00;  // 00
    BSFixedString unk08;  // 08
    BSFixedString unk10;  // 10
};
