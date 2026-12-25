// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparisons have no unordered-result check, which matches only under the fast floating-point recipe.
// 0x39cdc0 Entry39cdc0::operator==
// CI hash: 0x39cdc0 ??8Entry39cdc0@@QEBA_NAEBU0@@Z
// 0x39ce90 Entry39cdc0::operator!=
// CI hash: 0x39ce90 ??9Entry39cdc0@@QEBA_NAEBU0@@Z
// Adapted bodies: none
#include "Entry39cdc0_39cdc0.h"

// Tells whether every member but the unread byte at 0x7 is the same.
bool Entry39cdc0::operator==(const Entry39cdc0& a_other) const
{
    bool same = false;
    if (unk00 == a_other.unk00 &&
        unk02 == a_other.unk02 &&
        unk04 == a_other.unk04 &&
        unk06 == a_other.unk06 &&
        unk08 == a_other.unk08 &&
        unk0C == a_other.unk0C &&
        unk10 == a_other.unk10 &&
        unk14 == a_other.unk14 &&
        unk18 == a_other.unk18 &&
        unk1C == a_other.unk1C &&
        unk20 == a_other.unk20 &&
        unk24 == a_other.unk24 &&
        unk28 == a_other.unk28 &&
        unk2C == a_other.unk2C &&
        unk30 == a_other.unk30 &&
        unk34 == a_other.unk34) {
        same = true;
    }
    return same;
}

// Tells whether the comparison above finds a difference.
bool Entry39cdc0::operator!=(const Entry39cdc0& a_other) const
{
    return !(*this == a_other);
}
