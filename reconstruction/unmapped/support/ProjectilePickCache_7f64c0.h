// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0x1007630 (bscore/BSTableCurve_1007630); layout as in the merged unmapped/support/ProjectilePickCache_7f6680.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProjectilePickCache_7f64c0: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// ProjectilePickCache_7f64c0::ProjectilePickCache_7f64c0, ProjectilePickCache_7f64c0::data, ProjectilePickCache_7f64c0::capacity, ProjectilePickCache_7f64c0::unk1C: GUESS(low)
#pragma once

#include "../../skyrim/ai/combat/CombatAreaStandard_80f1f0.h"

#include <cstddef>
#include <cstdint>

// The class ProjectilePickCache of the run-time type information. The merged view in ProjectilePickCache_7f6680.h declares no
// constructor, and its base class none that counts the new object.
class ProjectilePickCache_7f64c0 : public NiRefObject
{
public:
    ProjectilePickCache_7f64c0();  // compared: 0x7f64c0
    ~ProjectilePickCache_7f64c0() override;

    char*         data;      // 10
    std::int32_t  capacity;  // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(offsetof(ProjectilePickCache_7f64c0, data) == 0x10, "data offset");
static_assert(offsetof(ProjectilePickCache_7f64c0, capacity) == 0x18, "capacity offset");
