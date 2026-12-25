// Source exposure: mixed (the pinned image listing; run-time type names of the image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NonDialogSubCategory, BSISoundCategory: EXE_RTTI STANDIN; the anonymous namespace of the first is left out
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, unk08, parentValue, value, g_parent5e84d0, kMaxValue: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A group of sounds with settings in common.
class BSISoundCategory
{
public:
    virtual ~BSISoundCategory();      // 00
    virtual void          Slot01();   // 01
    virtual void          Slot02();   // 02
    virtual void          Slot03();   // 03
    virtual void          Slot04();   // 04
    virtual void          Slot05();   // 05
    virtual std::uint16_t Slot06();   // 06
};

// The group all sounds but speech belong to; null before it is loaded.
extern BSISoundCategory* g_parent5e84d0;  // data at 0x32119f0

constexpr std::uint16_t kMaxValue = 10000;

// A part of the group of all sounds but speech.
struct NonDialogSubCategory : public BSISoundCategory
{
    std::uint16_t Slot06() override;  // 06

    std::uint16_t unk08;  // 08
};
static_assert(offsetof(NonDialogSubCategory, unk08) == 0x08, "unk08 offset");
