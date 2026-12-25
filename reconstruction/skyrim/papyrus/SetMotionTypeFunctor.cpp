// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa48fd0 SkyrimScript::SetMotionTypeFunctor::SaveImpl
// 0xa490e0 SkyrimScript::SetMotionTypeFunctor::LoadImpl
// CI hash: 0xa48fd0 ?SaveImpl@SetMotionTypeFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// CI hash: 0xa490e0 ?LoadImpl@SetMotionTypeFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "SetMotionTypeFunctor.h"

namespace SkyrimScript
{
    // Writes the base data, then the reference, the low byte of the motion type and allowActivate as a byte. Stops at
    // the first write that fails and returns whether all of them worked.
    bool SetMotionTypeFunctor::SaveImpl(BSStorage& a_storage) const
    {
        bool saved = DelayFunctor::SaveImpl(a_storage);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, objectToChange);
        saved = saved && a_storage.WriteValue(static_cast<std::uint8_t>(type)) == 0;
        saved = saved && a_storage.WriteValue(allowActivate) == 0;
        return saved;
    }

    // Reads the base data, then the reference, a byte for the motion type and a byte for allowActivate, and stops
    // reading at the first failure. Members whose byte was not reached are set from the last byte read, or zero. Takes
    // the script machine in either case. Returns whether everything was read.
    bool SetMotionTypeFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2) && ReadRefHandle_9d1b80(a_storage, objectToChange);
        std::uint8_t value = 0;
        loaded = loaded && a_storage.ReadValue(value) == 0;
        type = value;
        loaded = loaded && a_storage.ReadValue(value) == 0;
        allowActivate = value != 0;
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
