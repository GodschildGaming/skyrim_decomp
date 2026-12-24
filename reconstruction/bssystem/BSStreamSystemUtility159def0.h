// Source exposure: binary-analysis (the image RTTI; the pinned image listing).
// Code origin: adapted from the merged twin 0xd3f060 (unmapped/support/Objd3f060); types, offsets, callees and globals from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// BSStreamSystemUtility159def0: STANDIN EXE_RTTI; a view of BSStreamSystemUtility, whose name and 9 vftable slots come from the image RTTI
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A view of BSStreamSystemUtility. The merged BSStreamSystemUtility.h stops at slot 4 and declares neither the constructor nor the destructor.
class BSStreamSystemUtility159def0
{
public:
    BSStreamSystemUtility159def0();  // compared: 0x159def0

    virtual void Slot00();                // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual std::uint8_t Slot04() const;  // 04
    virtual void Slot05();                // 05
    virtual void Slot06();                // 06
    virtual void Slot07();                // 07
    virtual ~BSStreamSystemUtility159def0();  // 08

    std::uint8_t unk08;  // 08
};
static_assert(offsetof(BSStreamSystemUtility159def0, unk08) == 0x08, "BSStreamSystemUtility159def0::unk08 offset");
static_assert(sizeof(BSStreamSystemUtility159def0) == 0x10, "BSStreamSystemUtility159def0 size");
