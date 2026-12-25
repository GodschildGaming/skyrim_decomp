// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names).
// Code origin: adapted from the project's unit at 0xadda00: source copied, class and base replaced, members of the unit at 0xb0fd00 added.
// SPDX-License-Identifier: CC0-1.0
// hkbGetHandleOnBoneModifier_ade7e0: EXE_RTTI STANDIN; a view of hkbGetHandleOnBoneModifier
// hkbGetHandleOnBoneModifier_ade7e0::FinishLoadedObject, a_object, a_finishing: GUESS(low); named for what the body does
// unk50, unk58, unk60, unk62: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbModifier.h"

// The shared hkbGetHandleOnBoneModifier has a plain integer where the loaded-object constructor rebuilds a string.
class hkbGetHandleOnBoneModifier_ade7e0 : public hkbModifier
{
public:
    hkbGetHandleOnBoneModifier_ade7e0(hkFinishLoadedObjectFlag a_flag) : hkbModifier(a_flag), unk58(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xade7e0

    void*         unk50;  // 50
    hkStringPtr   unk58;  // 58
    std::uint16_t unk60;  // 60
    std::uint16_t unk62;  // 62
};
static_assert(offsetof(hkbGetHandleOnBoneModifier_ade7e0, unk58) == 0x58, "hkbGetHandleOnBoneModifier_ade7e0::unk58 offset");
static_assert(sizeof(hkbGetHandleOnBoneModifier_ade7e0) == 0x68, "hkbGetHandleOnBoneModifier_ade7e0 size");
