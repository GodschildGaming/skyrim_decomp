// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the member layout follows skyrim/ai/ObjectListItem_4511d0.h.
// SPDX-License-Identifier: CC0-1.0
// ObjectListItem: STANDIN EXE_RTTI; the owner follows from the sorted insert at 0x451ff0 into the package object list, which repeats the greater-than comparison on its 0x30-byte items
// IAITarget, IPackageData: STANDIN EXE_RTTI; the bases at 0x0 and 0x8; the run-time type information also lists IPackageDataAIWorldLocationHandle and IAIWorldLocationHandle at 0x0, left out here
// ObjectListItem::operator<, ::operator<=, ::operator>, ::operator>=, a_right: GUESS(low)
// ObjectListItem::handle, ::unk14, ::object, ::unk20, ::unk24, ::unk28, ::unk2C: GUESS(low); the merged unit of 0x4511d0 types unk24 as signed and unk28 as an integer, the comparisons here read an unsigned number and a float
#pragma once

#include <cstddef>
#include <cstdint>

// First interface of a list item.
class IAITarget
{
public:
    virtual ~IAITarget();
};

// Second interface of a list item.
class IPackageData
{
public:
    virtual ~IPackageData();
};

// One object reference entry of a package's object list; entries are ordered by unk24, then by unk28.
class ObjectListItem : public IAITarget, public IPackageData
{
public:
    bool operator<(const ObjectListItem& a_right) const;   // compared: 0x451220
    bool operator<=(const ObjectListItem& a_right) const;  // compared: 0x451250
    bool operator>(const ObjectListItem& a_right) const;   // compared: 0x451280
    bool operator>=(const ObjectListItem& a_right) const;  // compared: 0x4512b0

    std::uint32_t handle;  // 10
    std::uint32_t unk14;   // 14
    void*         object;  // 18
    std::uint32_t unk20;   // 20
    std::uint32_t unk24;   // 24
    float         unk28;   // 28
    float         unk2C;   // 2C
};
static_assert(offsetof(ObjectListItem, handle) == 0x10, "ObjectListItem::handle offset");
static_assert(offsetof(ObjectListItem, object) == 0x18, "ObjectListItem::object offset");
static_assert(offsetof(ObjectListItem, unk24) == 0x24, "ObjectListItem::unk24 offset");
static_assert(offsetof(ObjectListItem, unk28) == 0x28, "ObjectListItem::unk28 offset");
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");
