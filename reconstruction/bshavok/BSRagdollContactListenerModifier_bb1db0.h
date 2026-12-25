// Source exposure: mixed (the pinned image listing and its RTTI; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a declaration adapted from a Fallout: New Vegas decompilation through hkBool.h).
// Code origin: adapted from the merged twin bshavok/BSLookAtModifier_bba060.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// BSRagdollContactListenerModifier_bb1db0, hkpContactListener_bb1db0: EXE_RTTI STANDIN; a second view of BSRagdollContactListenerModifier with its second base class
// hkBool: from hkBool.h, labelled there
// unk58, unk60, unk68, unk70, unk78, ResetArray, kUserDataBit: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"
#include "hkbModifier.h"

// The listener base class; the merged hkpContactListener is in a header that cannot be used together with hkbNode.h.
class hkpContactListener_bb1db0
{
public:
    virtual ~hkpContactListener_bb1db0() {}
};

// BSRagdollContactListenerModifier with the listener base class, which the merged view declares as data.
class BSRagdollContactListenerModifier_bb1db0 : public hkbModifier, public hkpContactListener_bb1db0
{
public:
    // guess: a bit of the user data that marks this kind of node
    static constexpr std::uint64_t kUserDataBit = 2;

    // An array that is not loaded: it starts empty and owns no memory.
    struct ResetArray : hkArray<void>
    {
        ResetArray()
        {
            _data = nullptr;
            _size = 0;
            _capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
        }
    };

    // Used on an object that was loaded from a file; it resets only what is not saved.
    explicit BSRagdollContactListenerModifier_bb1db0(hkFinishLoadedObjectFlag a_flag);  // compared: 0xbb1db0

    std::uint32_t unk58;  // 58
    void*         unk60;  // 60
    void*         unk68;  // 68
    hkBool        unk70;  // 70
    ResetArray    unk78;  // 78
};
static_assert(offsetof(BSRagdollContactListenerModifier_bb1db0, unk58) == 0x58, "BSRagdollContactListenerModifier unk58 offset");
static_assert(offsetof(BSRagdollContactListenerModifier_bb1db0, unk78) == 0x78, "BSRagdollContactListenerModifier array offset");
