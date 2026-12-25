// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names and sibling declarations through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Objb36470, unk00, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk71, unk72: GUESS(low) STANDIN; the owner class and the fields are not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

// A partial view of the class that owns the constructor.
class Objb36470
{
public:
    Objb36470();

    std::uint64_t unk00[6];  // 00; left as it is
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t unk40;     // 40
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
    std::uint64_t unk58;     // 58; left as it is
    std::uint64_t unk60;     // 60
    std::uint64_t unk68;     // 68
    hkBool        unk70;     // 70
    hkBool        unk71;     // 71
    hkBool        unk72;     // 72
};
static_assert(offsetof(Objb36470, unk72) == 0x72, "Objb36470::unk72 offset");
