// Source exposure: mixed (the pinned image listing; the executable's run-time type information).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// bhkRagdollController1074980: EXE_RTTI STANDIN; a partial view of bhkRagdollController, the address ends the name
// bhkRagdollShareData1074980: EXE_RTTI STANDIN; a partial view of bhkRagdollShareData, the address ends the name
// hkaSkeleton1074980: EXE_RTTI STANDIN; a partial view of hkaSkeleton, the address ends the name
// GetFirstBoneCount, GetSecondBoneCount, shareData, firstSkeleton, secondSkeleton, name, parents, parentCount, parentRoom, bones, boneCount, boneRoom, vftable, unk00, unk08, unk09, unk50, unk58, unk350: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The part of a skeleton that tells how many bones it has. The merged views of hkaSkeleton stop before it.
struct hkaSkeleton1074980
{
    void*         vftable;        // 00
    std::uint64_t unk08;          // 08
    const char*   name;           // 10
    void*         parents;        // 18
    std::int32_t  parentCount;    // 20
    std::uint32_t parentRoom;     // 24
    void*         bones;          // 28
    std::int32_t  boneCount;      // 30
    std::uint32_t boneRoom;       // 34
};
static_assert(offsetof(hkaSkeleton1074980, boneCount) == 0x30, "hkaSkeleton1074980::boneCount offset");

// The two skeletons of the shared data. The controller's code makes the second one from the ragdoll.
// guess: the first one is a skeleton too, since it is read in the same way. bhkRagdollShareData_107b1a0.h leaves both without a type.
struct bhkRagdollShareData1074980
{
    std::uint8_t        unk00[0x10];     // 00
    hkaSkeleton1074980* firstSkeleton;   // 10
    hkaSkeleton1074980* secondSkeleton;  // 18
};
static_assert(offsetof(bhkRagdollShareData1074980, firstSkeleton) == 0x10, "bhkRagdollShareData1074980::firstSkeleton offset");
static_assert(offsetof(bhkRagdollShareData1074980, secondSkeleton) == 0x18, "bhkRagdollShareData1074980::secondSkeleton offset");

// The part of the controller that these functions use. Obj10747e0.h is a merged view of it without a class name.
class bhkRagdollController1074980
{
public:
    std::int32_t GetFirstBoneCount() const;   // compared: 0x1074980
    std::int32_t GetSecondBoneCount() const;  // 0x10749b0, compared in bhkRagdollController1074980_10749b0.cpp

    void*                       vftable;       // 000
    bool                        unk08;         // 008
    std::uint8_t                unk09[0x47];   // 009
    void*                       unk50;         // 050
    std::uint8_t                unk58[0x2F8];  // 058
    void*                       unk350;        // 350
    bhkRagdollShareData1074980* shareData;     // 358, a counted pointer
};
static_assert(offsetof(bhkRagdollController1074980, shareData) == 0x358, "bhkRagdollController1074980::shareData offset");
