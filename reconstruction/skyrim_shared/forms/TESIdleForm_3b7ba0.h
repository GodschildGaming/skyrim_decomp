// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESIdleForm_3b7ba0::childIdles: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm_3b7ba0, GetChildIdleIndex, unk00, a_child, kNotFound: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_24aea0.h"

// A partial view: the merged TESIdleForm headers do not give the array the type that the search takes.
class TESIdleForm_3b7ba0
{
public:
    std::uint32_t GetChildIdleIndex(const TESIdleForm_3b7ba0* a_child) const;

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    std::uint8_t unk00[0x30];  // 00
    Array24aea0* childIdles;    // 30
};
static_assert(offsetof(TESIdleForm_3b7ba0, childIdles) == 0x30, "TESIdleForm_3b7ba0::childIdles offset");
