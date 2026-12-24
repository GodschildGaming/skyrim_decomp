// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe853c0 Ownere853c0::Ownere853c0
// Adapted bodies: none.
// CI hash: 0xe853c0 ??0Ownere853c0@@QEAA@XZ
#include "Ownere853c0_e853c0.h"

// Sets every member to its starting value: zero, with 1.0f at 04 and the two limit values at 70 to 8C.
Ownere853c0::Ownere853c0()
    : unk00(0)
    , unk04(1.0f)
    , unk08(0)
    , unk10(0)
    , unk18(0)
    , unk20(0)
    , unk28(0)
    , unk30(0)
    , unk38(0)
    , unk40(0)
    , unk48(0)
    , unk50(0)
    , unk58(0)
    , unk60(0)
    , unk68(0)
{
    // The members after 68 are set in the body in the order the image stores them: the compiler keeps the order of
    // body assignments, so that order is read as the original's.
    unk90 = 0;
    unk98 = 0;
    unk7C = 0;
    unk80 = kLimitMax;
    unk84 = kLimitMax;
    unk88 = kLimitMin;
    unk8C = kLimitMin;
    unk70 = kLimitMax;
    unk74 = kLimitMax;
    unk78 = 0;
}
