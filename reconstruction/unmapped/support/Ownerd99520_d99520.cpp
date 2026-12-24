// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd99520 Ownerd99520::Functiond99520
// Adapted bodies: none.
// CI hash: 0xd99520 ?Functiond99520@Ownerd99520@@UEAAXPEBUSettingsSourced99520@@@Z
#include "Ownerd99520_d99520.h"

// Copies the stored fields of a_source into the object held at unk118; does nothing when that object is null.
void Ownerd99520::Functiond99520(const SettingsSourced99520* a_source)
{
    SettingsTargetd99520* target = unk118;
    if (target) {
        target->unk198 = a_source->unk10;
        target->unk199 = a_source->unk11;
        target->unk19A = a_source->unk12;
        target->unk19B = a_source->unk13;
        target->unk19C = a_source->unk14;
        target->unk19D = a_source->unk15;
        target->unk19E = a_source->unk16;
        target->unk19F = a_source->unk17;
        target->unk1A0 = a_source->unk18;
        target->unk1A2 = a_source->unk1A;
        target->unk1A4 = a_source->unk1C;
        target->unk1A6 = a_source->unk1E;
        target->unk1A8 = a_source->unk20;
        target->unk1AC = a_source->unk24;
        target->unk1B0 = a_source->unk28;
    }
}