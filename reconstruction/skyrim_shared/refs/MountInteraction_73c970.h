// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MountInteraction_73c970, RefrInteraction_73c970: EXE_RTTI; the names the image gives these classes, with a suffix
// InteractionArray_73c970, InteractionArray_73c970::InteractionArray_73c970, MountInteraction_73c970::entries, RefrInteraction_73c970::unk08, a_initialCount: GUESS(low)
// Adapted bodies: InteractionArray_73c970::InteractionArray_73c970, from FleeArray in the header included below
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/BGSProcedureFleeExecState_469ee0.h"

// The merged RefrInteraction has no destructor, which the derived class needs.
class RefrInteraction_73c970
{
public:
    RefrInteraction_73c970();  // external: 0x78c540
    virtual ~RefrInteraction_73c970();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(RefrInteraction_73c970) == 0x20, "RefrInteraction_73c970 size");

// The merged FleeArray reserves four-byte elements; the elements here take eight.
struct InteractionArray_73c970 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    explicit InteractionArray_73c970(std::uint32_t a_initialCount)
    {
        FleeArrayFunctor functor(this);
        InitialReserve(&functor, a_initialCount, sizeof(void*));
    }
};
static_assert(sizeof(InteractionArray_73c970) == 0x18, "InteractionArray_73c970 size");

class MountInteraction_73c970 : public RefrInteraction_73c970
{
public:
    MountInteraction_73c970();  // compared: 0x73c970
    ~MountInteraction_73c970() override;

    InteractionArray_73c970 entries;  // 20
};
static_assert(offsetof(MountInteraction_73c970, entries) == 0x20, "MountInteraction_73c970::entries offset");
static_assert(sizeof(MountInteraction_73c970) == 0x38, "MountInteraction_73c970 size");
