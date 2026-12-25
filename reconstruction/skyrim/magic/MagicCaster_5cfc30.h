// Source exposure: mixed (the pinned image's RTTI and listing; MagicCaster declarations of MagicCaster.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the constructor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget: STANDIN EXE_RTTI; only its nested interface is declared
// MagicTarget::IPostCreationModification, MagicCaster::PostCreationCallback: EXE_RTTI
// caster, casterActor, unk10, unk18, unk28, unk30, unk38, unk40, unk41, unk42: GUESS(low)
// a_caster, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7, a_arg8, a_arg9: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MagicCaster.h"

// Only the interface that the callback implements is declared.
class MagicTarget
{
public:
    struct IPostCreationModification
    {
        virtual ~IPostCreationModification();
    };
};

// Keeps the caster, the caster's actor and the values passed to the constructor.
struct MagicCaster::PostCreationCallback : public MagicTarget::IPostCreationModification
{
    PostCreationCallback(MagicCaster* a_caster, bool a_arg2, void* a_arg3, void* a_arg4, float a_arg5, bool a_arg6, bool a_arg7,
        void* a_arg8, void* a_arg9);  // compared: 0x5cfc30
    virtual ~PostCreationCallback();

    MagicCaster* caster;       // 08
    void*        unk10;        // 10
    void*        unk18;        // 18
    Actor*       casterActor;  // 20
    void*        unk28;        // 28
    float        unk30;        // 30
    void*        unk38;        // 38
    bool         unk40;        // 40
    bool         unk41;        // 41
    bool         unk42;        // 42
};
static_assert(sizeof(MagicCaster::PostCreationCallback) == 0x48, "PostCreationCallback size");
static_assert(offsetof(MagicCaster::PostCreationCallback, casterActor) == 0x20, "casterActor offset");
static_assert(offsetof(MagicCaster::PostCreationCallback, unk40) == 0x40, "unk40 offset");
