// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the element and base classes come from bhkRagdollTemplate_109e660.h.
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollTemplate_109dcf0: CRASHLOGGER_PDB(59818@2026.10.24)
// RagdollBoneArray_109dcf0, Clear, FreeData, data, capacity, size, unk14, bones: GUESS(low)
#pragma once

#include "../unmapped/support/bhkRagdollTemplate_109e660.h"

// The merged RagdollBoneArray empties itself in its destructor; the target's exception data has no state for that.
struct RagdollBoneArray_109dcf0
{
    ~RagdollBoneArray_109dcf0();  // callee at 0x109e150
    void FreeData();              // callee at 0xce0ed0

    // Releases the references and frees the storage.
    void Clear()
    {
        RagdollBonePtr* bone = data;
        if (bone) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                bone->~RagdollBonePtr();
                ++bone;
            }
            FreeData();
            size = 0;
        }
    }

    RagdollBonePtr* data;      // 00
    std::uint64_t   capacity;  // 08
    std::uint32_t   size;      // 10
    std::uint32_t   unk14;     // 14
};
static_assert(sizeof(RagdollBoneArray_109dcf0) == 0x18, "RagdollBoneArray_109dcf0 size");

// The merged bhkRagdollTemplate uses the merged array.
class bhkRagdollTemplate_109dcf0 : public NiExtraData
{
public:
    ~bhkRagdollTemplate_109dcf0() override;  // compared: 0x109dcf0

    RagdollBoneArray_109dcf0 bones;  // 18
};
static_assert(sizeof(bhkRagdollTemplate_109dcf0) == 0x30, "bhkRagdollTemplate_109dcf0 size");
