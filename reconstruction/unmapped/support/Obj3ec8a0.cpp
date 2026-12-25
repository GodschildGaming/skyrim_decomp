// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ec8a0 Obj3ec8a0::Obj3ec8a0
// Adapted bodies: none
// CI hash: 0x3ec8a0 ??0Obj3ec8a0@@QEAA@XZ
#include "Obj3ec8a0.h"

constexpr std::uint32_t kUnk04Start3ec8a0 = 50;

// Copies the class type name, sets the number at +0x04 and the flag at +0x20, and clears the rest.
Obj3ec8a0::Obj3ec8a0() :
    unk00(0),
    unk04(kUnk04Start3ec8a0),
    unk08(nullptr),
    unk10(false),
    unk18(nullptr),
    unk20(true),
    unk30(nullptr),
    unk38(nullptr),
    unk40(nullptr)
{
}
