// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa43bf0 SkyrimScript::ForceAddRemoveRagdollFunctor::LoadImpl
// CI hash: 0xa43bf0 ?LoadImpl@ForceAddRemoveRagdollFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
#include "ForceAddRemoveRagdollFunctor.h"

namespace SkyrimScript
{
    // Reads the base data, then the reference and one byte, and stops reading at the first failure. unk20 is set from
    // that byte, and cleared when anything failed. Takes the script machine in either case. Returns whether everything
    // was read.
    bool ForceAddRemoveRagdollFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, unk10);
        std::uint8_t flag = 0;
        loaded = loaded && a_storage.ReadValue(flag) == 0;
        unk20 = flag != 0;
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
