// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatAimController, CombatTrackTargetAimController: EXE_RTTI
// unk08, unk48, unk4C: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class CombatAimController
{
public:
    CombatAimController(void* a_arg1, std::uint32_t a_arg2);  // callee at 0x809ee0
    virtual ~CombatAimController();

    std::uint8_t unk08[0x40];  // 08
};

class CombatTrackTargetAimController : public CombatAimController
{
public:
    CombatTrackTargetAimController(void* a_arg1, std::uint32_t a_arg2, float a_arg3, std::uint8_t a_arg4);
    ~CombatTrackTargetAimController() override;

    float        unk48;  // 48
    std::uint8_t unk4C;  // 4C
};
