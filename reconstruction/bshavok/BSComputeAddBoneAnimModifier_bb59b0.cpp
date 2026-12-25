// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode_bb59b0.h, community declarations and CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kUserDataBits: GUESS(low); the meaning of the bits is not known
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: none
// 0xbb59b0 BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier
// CI hash: 0xbb59b0 ??0BSComputeAddBoneAnimModifier@@QEAA@XZ
#include "BSComputeAddBoneAnimModifier_bb59b0.h"

#include <intrin.h>

namespace
{
    // The bits of userData that this class sets.
    constexpr std::uint64_t kUserDataBits = 0x1;
}

// Starts with no index at unk50, and with zero, (0, 0, 0, 1) and (1, 1, 1, 0) in the three vectors.
BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier() :
    unk50(-1)
{
    // Havok vector math: each vector is one 16-byte store.
    _mm_store_ps(unk60.quad, _mm_setzero_ps());
    // The four elements are given in memory order.
    _mm_store_ps(unk70.quad, _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f));
    // Again in memory order; the last element is zero.
    _mm_store_ps(unk80.quad, _mm_setr_ps(1.0f, 1.0f, 1.0f, 0.0f));
    userData |= kUserDataBits;
    unk90 = nullptr;
}
