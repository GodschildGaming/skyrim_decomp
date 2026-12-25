// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; an FNV sibling header, for one name; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the transfer form is the shared NiStreamValue helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// kComputeScaledTime: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); COMPUTESCALEDTIME_MASK of include/NiTimeController.h, the same bit in the other game
// kUnknownBit80: GUESS(low)
// Adapted bodies: none
// 0xef7e30 NiTimeController::LoadBinary
// CI hash: 0xef7e30 ?LoadBinary@NiTimeController@@UEAAXAEAVNiStream@@@Z
#include "NiTimeController_ef7e30.h"

namespace
{
    // 0x40 has the name its Fallout: New Vegas sibling uses; the purpose of 0x80 is unknown.
    constexpr std::uint16_t kComputeScaledTime = 0x40;
    constexpr std::uint16_t kUnknownBit80 = 0x80;
}

// Loads the base object, the flags and the times, then clears one flag and asks for a new scaled time.
void NiTimeController::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);
    AddLinkID(a_stream);
    NiStreamValue::Read(a_stream.iStr, flags);
    NiStreamValue::Read(a_stream.iStr, frequency);
    NiStreamValue::Read(a_stream.iStr, phase);
    NiStreamValue::Read(a_stream.iStr, loKeyTime);
    NiStreamValue::Read(a_stream.iStr, hiKeyTime);
    AddLinkID(a_stream);
    flags = (flags & ~kUnknownBit80) | kComputeScaledTime;
}
