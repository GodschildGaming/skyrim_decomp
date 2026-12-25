// Source exposure: mixed (the pinned image listing; the image's run-time type information; unmapped/support/Objafea10.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbAttachmentSceneModifier: EXE_RTTI STANDIN; only what the code uses is declared
// Unk_00, Unk_01, Unk_02, Unk_03, Contextafe9b0, unk00, unk08, unk10, kCountMask, a_context, a_time: GUESS(low)
// Calleeafc330: from unmapped/support/Objafea10.h, labelled there
#pragma once

#include <cstdint>

#include "unmapped/support/Objafea10.h"

// What the step is called with; only unk08 is read.
struct Contextafe9b0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};

class hkbAttachmentSceneModifier
{
public:
    static constexpr std::uint32_t kCountMask = 0x7FFFFFFF;

    virtual void Unk_00();   // 00
    virtual void Unk_01();   // 01
    virtual void Unk_02();   // 02
    // Passes unk10, a_time, a_context and 0 to Calleeafc330 when unk10 is set, a_time is positive and
    // unk08 of the context, masked with 0x7FFFFFFF, is not 0; otherwise does nothing.
    virtual void Unk_03(Contextafe9b0* a_context, float a_time);  // 03  // compared: 0xafe9b0

    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};
