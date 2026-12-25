// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa23420 SkyrimScript::AddRemoveConstraintFunctor::SaveImpl
// 0xa23590 SkyrimScript::AddRemoveConstraintFunctor::LoadImpl
// CI hash: 0xa23420 ?SaveImpl@AddRemoveConstraintFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// CI hash: 0xa23590 ?LoadImpl@AddRemoveConstraintFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "AddRemoveConstraintFunctor.h"

namespace SkyrimScript
{
    // Writes the base data, then both references, both strings, the six floats and unk48 as a byte. Stops at the first
    // write that fails and returns whether all of them worked.
    bool AddRemoveConstraintFunctor::SaveImpl(BSStorage& a_storage) const
    {
        bool saved = DelayFunctor::SaveImpl(a_storage);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, unk38);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, unk3C);
        saved = saved && WriteString_2fedf0(a_storage, unk28.value, 0) == 0;
        saved = saved && WriteString_2fedf0(a_storage, unk30.value, 0) == 0;
        saved = saved && WriteValue_a29800(a_storage, unk10) == 0;
        saved = saved && WriteValue_a29800(a_storage, unk14) == 0;
        saved = saved && WriteValue_a29800(a_storage, unk18) == 0;
        saved = saved && WriteValue_a29800(a_storage, unk1C) == 0;
        saved = saved && WriteValue_a29800(a_storage, unk20) == 0;
        saved = saved && WriteValue_a29800(a_storage, unk24) == 0;
        saved = saved && a_storage.WriteValue(unk48) == 0;
        return saved;
    }

    // Reads the base data, then both references, both strings, six floats and one byte, and stops reading at the first
    // failure. unk48 is set from that byte, and cleared when anything failed. Takes the script machine in either case.
    // Returns whether everything was read.
    bool AddRemoveConstraintFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, unk38);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, unk3C);
        loaded = loaded && ReadString_a2ea70(a_storage, unk28, 0) == 0;
        loaded = loaded && ReadString_a2ea70(a_storage, unk30, 0) == 0;
        loaded = loaded && a_storage.ReadValue(unk10) == 0;
        loaded = loaded && a_storage.ReadValue(unk14) == 0;
        loaded = loaded && a_storage.ReadValue(unk18) == 0;
        loaded = loaded && a_storage.ReadValue(unk1C) == 0;
        loaded = loaded && a_storage.ReadValue(unk20) == 0;
        loaded = loaded && a_storage.ReadValue(unk24) == 0;
        std::uint8_t flag = 0;
        loaded = loaded && a_storage.ReadValue(flag) == 0;
        unk48 = flag != 0;
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
