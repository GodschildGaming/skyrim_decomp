// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSEventEveryNEventsModifier: EXE_RTTI
// unk50, unk58, unk60, unk68, unk70, unk71, unk72, unk74, unk78: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class BSEventEveryNEventsModifier : public hkbModifier
{
public:
    BSEventEveryNEventsModifier();
    ~BSEventEveryNEventsModifier() override;

    std::int32_t  unk50;  // 50
    void*         unk58;  // 58
    std::int32_t  unk60;  // 60
    void*         unk68;  // 68
    std::uint8_t  unk70;  // 70
    std::uint8_t  unk71;  // 71
    hkBool        unk72;  // 72
    std::uint32_t unk74;  // 74
    std::uint8_t  unk78;  // 78
};
