// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// ActiveEffect_5bb0a0: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// GetMagnitude, GetTaperedMagnitude5bb0a0, HasFixedMagnitude, EffectSetting5bb0a0, flags, taperCurve, taperWeight, taperDuration, EffectItem5bb0a0, baseEffect, effect, elapsedSeconds, duration, magnitude: GUESS(low)
// unk00, unk6C, unk94, unk50: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of EffectSetting5bb0a0: only the members used.
struct EffectSetting5bb0a0
{
    std::uint8_t  unk00[0x68];    // 00
    std::uint32_t flags;          // 68
    std::uint8_t  unk6C[0x24];    // 6C
    float         taperCurve;     // 90
    std::uint8_t  unk94[0x20];    // 94
    float         taperWeight;    // B4
    float         taperDuration;  // B8
};
static_assert(offsetof(EffectSetting5bb0a0, taperWeight) == 0xB4, "taperWeight offset");

// Partial view of EffectItem5bb0a0: only the base effect member.
struct EffectItem5bb0a0
{
    std::uint8_t         unk00[0x10];  // 00
    EffectSetting5bb0a0* baseEffect;   // 10
};

// callee at 0x4220E0
float GetTaperedMagnitude5bb0a0(float a_magnitude, float a_secondsLeft, float a_taperDuration, float a_taperCurve, float a_taperWeight);

// Partial view of ActiveEffect_5bb0a0: only the members this function uses.
class ActiveEffect_5bb0a0
{
public:
    // Whether the magnitude is used as it is.
    bool HasFixedMagnitude() const { return (flags >> 9) & 1; }

    float GetMagnitude();

    std::uint8_t      unk00[0x48];     // 00
    EffectItem5bb0a0* effect;          // 48
    std::uint8_t      unk50[0x20];     // 50
    float             elapsedSeconds;  // 70
    float             duration;        // 74
    float             magnitude;       // 78
    std::uint32_t     flags;           // 7C
};
static_assert(offsetof(ActiveEffect_5bb0a0, effect) == 0x48, "effect offset");
static_assert(offsetof(ActiveEffect_5bb0a0, elapsedSeconds) == 0x70, "elapsedSeconds offset");
