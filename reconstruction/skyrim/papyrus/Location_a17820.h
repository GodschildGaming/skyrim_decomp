// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the script machine and the location come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus, papyrus::Location, papyrus::Location::GetRefTypeAliveCount, papyrus::Location::GetRefTypeDeadCount: CRASHLOGGER_PDB(59818@2026.10.24)
// a_vm, a_stackId, a_self, a_refType, kText199adc0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/conditions/ConditionFunctions_33ba40.h"
#include "Keyword_a16010.h"

// The error for a missing reference type.
extern const char kText199adc0[];

namespace papyrus
{
    // The natives of the Location script.
    class Location
    {
    public:
        static std::uint32_t GetRefTypeAliveCount(VM* a_vm, std::uint32_t a_stackId, BGSLocation* a_self, BGSLocationRefType* a_refType);
        static std::uint32_t GetRefTypeDeadCount(VM* a_vm, std::uint32_t a_stackId, BGSLocation* a_self, BGSLocationRefType* a_refType);
    };
}
