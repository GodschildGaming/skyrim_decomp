// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TargetBase0_44e5a0, TargetBase1_44e5a0, TargetDerived_44e5a0, HandleSlot_44e5a0, Collector_44e5a0, g_slot0_44e5a0, g_slot1_44e5a0, g_slot2_44e5a0, g_slot3_44e5a0, Function44e5a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct TargetBase0_44e5a0 {
    std::uint64_t base0Data00;
};
static_assert(sizeof(TargetBase0_44e5a0) == 0x8, "TargetBase0_44e5a0 size");

struct TargetBase1_44e5a0 {
    std::uint64_t base1Data00;
};
static_assert(sizeof(TargetBase1_44e5a0) == 0x8, "TargetBase1_44e5a0 size");

struct TargetDerived_44e5a0 : public TargetBase0_44e5a0, public TargetBase1_44e5a0 {};
static_assert(sizeof(TargetDerived_44e5a0) == 0x10, "TargetDerived_44e5a0 size");

struct HandleSlot_44e5a0 {
    TargetBase1_44e5a0* Resolve();
};

struct Collector_44e5a0 {
    std::uint8_t storage00[0x18];

    Collector_44e5a0();
    ~Collector_44e5a0();

    void AddEntry(TargetBase1_44e5a0* target, std::int8_t flag);
    void Finalize();
};
static_assert(sizeof(Collector_44e5a0) == 0x18, "Collector_44e5a0 size");

extern HandleSlot_44e5a0 g_slot0_44e5a0;
extern HandleSlot_44e5a0 g_slot1_44e5a0;
extern HandleSlot_44e5a0 g_slot2_44e5a0;
extern HandleSlot_44e5a0 g_slot3_44e5a0;

void Function44e5a0();
