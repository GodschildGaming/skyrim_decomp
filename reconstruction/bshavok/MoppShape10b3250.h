// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MoppShape10b3250, MoppShapeData10b3250, MoppShapePart10b3250, MoppShapeValues10b3250: GUESS(low) STANDIN
// GetData, GetFirstPart, data, GetSecondPart, GetValues, firstPart, secondPart, value10, ratio, a_out: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/FreeFunction_108a330.h"

// One of the two parts of the Havok shape that carry a value.
struct MoppShapePart10b3250
{
    std::uint8_t unk00[0x10];  // 00
    float value10;             // 10
};
static_assert(offsetof(MoppShapePart10b3250, value10) == 0x10, "part value offset");

// The Havok shape with the two parts this unit reads.
class MoppShapeData10b3250 : public HavokVirtual
{
public:
    std::uint8_t unk08[0x20];           // 08
    MoppShapePart10b3250* firstPart;    // 28
    std::uint8_t unk30[0x40];           // 30
    MoppShapePart10b3250* secondPart;   // 70
};
static_assert(sizeof(MoppShapeData10b3250) == 0x78, "Havok shape view size");

// The values every such shape writes, followed by the two this one adds.
struct MoppShapeValues10b3250 : SubResult
{
    MoppShapePart10b3250* secondPart;  // 10
    float ratio;                       // 18
};
static_assert(offsetof(MoppShapeValues10b3250, ratio) == 0x18, "ratio offset");

class MoppShape10b3250 : public MoppShapeView
{
public:
    // The wrapped Havok shape, or null.
    const MoppShapeData10b3250* GetData() const
    {
        return static_cast<const MoppShapeData10b3250*>(pHavokObject);
    }

    // The first part of the Havok shape, or null without a shape.
    MoppShapePart10b3250* GetFirstPart() const
    {
        const MoppShapeData10b3250* data = GetData();
        return data ? data->firstPart : nullptr;
    }

    // The second part of the Havok shape, or null without a shape.
    MoppShapePart10b3250* GetSecondPart() const
    {
        const MoppShapeData10b3250* data = GetData();
        return data ? data->secondPart : nullptr;
    }

    void GetValues(MoppShapeValues10b3250* a_out);  // compared: 0x10b3250
};
