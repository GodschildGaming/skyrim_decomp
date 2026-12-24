// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BipedAnim, BIPOBJECT: CRASHLOGGER_PDB(59818@2026.10.24)
// ~BipedAnim, RemoveAllParts, BipedAnim::DecRef, root, objects, bufferedObjects, actorRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ~BIPOBJECT, BIPOBJECT::unk00, refCount, NiNode, kBipedSlotCount, actorRefBits, unk2774: GUESS(low)
// ~BipedAnim: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
#pragma once

#include <cstdint>
#include <intrin.h>

class NiNode;

struct BIPOBJECT
{
    ~BIPOBJECT();

    std::uint64_t unk00[0xf];
};
static_assert(0x78 == sizeof(BIPOBJECT), "a biped slot spans 0x78 bytes");

constexpr std::int32_t kBipedSlotCount = 42;

class BipedAnim
{
public:
    ~BipedAnim();  // compared: 0x217d30

    void RemoveAllParts();

    // Gives one reference back and returns the references that remain. BSTSmartPointer<BipedAnim> calls it.
    std::uint32_t DecRef()
    {
        // volatile: the interlocked intrinsic takes the count through a pointer to volatile long
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
    }

    std::uint32_t refCount;
    // 0008
    NiNode* root;
    // 0010
    BIPOBJECT objects[kBipedSlotCount];
    // 13C0
    BIPOBJECT bufferedObjects[kBipedSlotCount];
    // 2770
    std::uint32_t actorRefBits;
    std::uint32_t unk2774;
};
static_assert(0x2778 == sizeof(BipedAnim), "biped spans 0x2778 bytes");
