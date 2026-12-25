// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa42cb0 SkyrimScript::DisableFunctor::LoadImpl
// CI hash: 0xa42cb0 ?LoadImpl@DisableFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
#include "DisableFunctor.h"

namespace SkyrimScript
{
    // Reads the base data, the form ID in unk14 and one byte for unk18, and stops reading at the first failure. unk18
    // is cleared when anything failed. Below kFlagsVersion the byte is a plain yes or no, which becomes both flags or
    // none. Takes the script machine and the current value of the counter in either case. Returns whether everything
    // was read.
    bool DisableFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2) &&
                      GameScript::ReadFormIDFromSaveNoRemap(a_storage, unk14);
        std::uint8_t flags = 0;
        loaded = loaded && a_storage.ReadValue(flags) == 0;
        if (a_arg2 < kFlagsVersion) {
            flags = flags ? kBothFlags : 0;
        }
        unk18 = flags;
        vm = g_skyrimVM21a36e0->impl;
        unk10 = g_counterValue3275610;
        return loaded;
    }
}
