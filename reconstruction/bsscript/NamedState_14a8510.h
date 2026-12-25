// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedState_14a8510, Clear14db3c0, unk00, name08, unk10, name20, name28: GUESS(low) STANDIN; the owner is unknown
// BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"

// Something the script system builds that goes by three names.
class NamedState_14a8510
{
public:
    ~NamedState_14a8510();

    // Puts the names back to their defaults and frees what the object holds.
    void Clear14db3c0();  // callee at 0x14db3c0

    std::uint8_t  unk00[0x08];  // 00
    BSFixedString name08;       // 08
    std::uint8_t  unk10[0x10];  // 10
    BSFixedString name20;       // 20
    BSFixedString name28;       // 28
};
static_assert(offsetof(NamedState_14a8510, name08) == 0x08, "NamedState_14a8510::name08 offset");
static_assert(offsetof(NamedState_14a8510, name28) == 0x28, "NamedState_14a8510::name28 offset");
