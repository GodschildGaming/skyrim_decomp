// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the member layout follows skyrim/ai/ObjectListItem_4511d0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the float comparisons have no unordered-result check, which only the fast floating-point recipe gives.
// 0x451220 ObjectListItem::operator<
// CI hash: 0x451220 ??MObjectListItem@@QEBA_NAEBV0@@Z
// 0x451250 ObjectListItem::operator<=
// CI hash: 0x451250 ??NObjectListItem@@QEBA_NAEBV0@@Z
// 0x451280 ObjectListItem::operator>
// CI hash: 0x451280 ??OObjectListItem@@QEBA_NAEBV0@@Z
// 0x4512b0 ObjectListItem::operator>=
// CI hash: 0x4512b0 ??PObjectListItem@@QEBA_NAEBV0@@Z
// Adapted bodies: none; only the member layout in the header follows the merged skyrim/ai/ObjectListItem_4511d0.h
#include "ObjectListItem_451220.h"

// Orders two items: the smaller unk24 comes first, and between equal ones the smaller unk28.
bool ObjectListItem::operator<(const ObjectListItem& a_right) const
{
    return unk24 == a_right.unk24 ? unk28 < a_right.unk28 : unk24 < a_right.unk24;
}

// Same order as operator<, but also true when both values are equal.
bool ObjectListItem::operator<=(const ObjectListItem& a_right) const
{
    return unk24 == a_right.unk24 ? unk28 <= a_right.unk28 : unk24 <= a_right.unk24;
}

// The reverse order: the larger unk24 comes first, and between equal ones the larger unk28.
bool ObjectListItem::operator>(const ObjectListItem& a_right) const
{
    return unk24 == a_right.unk24 ? unk28 > a_right.unk28 : unk24 > a_right.unk24;
}

// Same order as operator>, but also true when both values are equal.
bool ObjectListItem::operator>=(const ObjectListItem& a_right) const
{
    return unk24 == a_right.unk24 ? unk28 >= a_right.unk28 : unk24 >= a_right.unk24;
}
