// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1530940 (reconstruction/unmapped/support/Obj1530940.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x10be20 Params118c10::Assign10be20
// CI hash: 0x10be20 ?Assign10be20@Params118c10@@QEAAXAEBV1@@Z
// 0x118c10 Params118c10::Assign118c10
// CI hash: 0x118c10 ?Assign118c10@Params118c10@@QEAAAEAV1@AEBV1@@Z
// 0x1235f0 Params118c10::Assign1235f0
// CI hash: 0x1235f0 ?Assign1235f0@Params118c10@@QEAAAEAV1@AEBV1@@Z
// 0x123640 Params118c10::CopyTo123640
// CI hash: 0x123640 ?CopyTo123640@Params118c10@@QEBAAEAV1@AEAV1@@Z
// Adapted bodies: the compared bodies, from the twin 0x1530940 (reconstruction/unmapped/support/Obj1530940.cpp)
#include "Params118c10.h"

// Copies the words; the one at 30 goes before the last two.
void Params118c10::Assign10be20(const Params118c10& a_other)
{
    unk00 = a_other.unk00;
    unk04 = a_other.unk04;
    unk08 = a_other.unk08;
    unk0C = a_other.unk0C;
    unk10 = a_other.unk10;
    unk14 = a_other.unk14;
    unk18 = a_other.unk18;
    unk1C = a_other.unk1C;
    unk20 = a_other.unk20;
    unk24 = a_other.unk24;
    unk30 = a_other.unk30;
    unk28 = a_other.unk28;
    unk2C = a_other.unk2C;
}

// Copies the words; the one at 30 goes after the first six.
Params118c10& Params118c10::Assign118c10(const Params118c10& a_other)
{
    unk00 = a_other.unk00;
    unk04 = a_other.unk04;
    unk08 = a_other.unk08;
    unk0C = a_other.unk0C;
    unk10 = a_other.unk10;
    unk14 = a_other.unk14;
    unk30 = a_other.unk30;
    unk18 = a_other.unk18;
    unk1C = a_other.unk1C;
    unk20 = a_other.unk20;
    unk24 = a_other.unk24;
    unk28 = a_other.unk28;
    unk2C = a_other.unk2C;
    return *this;
}

// The same copy as 0x118c10; the image has the code twice.
Params118c10& Params118c10::Assign1235f0(const Params118c10& a_other)
{
    unk00 = a_other.unk00;
    unk04 = a_other.unk04;
    unk08 = a_other.unk08;
    unk0C = a_other.unk0C;
    unk10 = a_other.unk10;
    unk14 = a_other.unk14;
    unk30 = a_other.unk30;
    unk18 = a_other.unk18;
    unk1C = a_other.unk1C;
    unk20 = a_other.unk20;
    unk24 = a_other.unk24;
    unk28 = a_other.unk28;
    unk2C = a_other.unk2C;
    return *this;
}

// Copies this object's words into the target; the one at 30 goes before the last two.
Params118c10& Params118c10::CopyTo123640(Params118c10& a_target) const
{
    a_target.unk00 = unk00;
    a_target.unk04 = unk04;
    a_target.unk08 = unk08;
    a_target.unk0C = unk0C;
    a_target.unk10 = unk10;
    a_target.unk14 = unk14;
    a_target.unk18 = unk18;
    a_target.unk1C = unk1C;
    a_target.unk20 = unk20;
    a_target.unk24 = unk24;
    a_target.unk30 = unk30;
    a_target.unk28 = unk28;
    a_target.unk2C = unk2C;
    return a_target;
}
