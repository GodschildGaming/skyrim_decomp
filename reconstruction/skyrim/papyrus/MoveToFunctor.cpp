// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa41d60 SkyrimScript::MoveToFunctor::operator()
// 0xa41fe0 SkyrimScript::MoveToFunctor::SaveImpl
// 0xa42180 SkyrimScript::MoveToFunctor::LoadImpl
// CI hash: 0xa41d60 ??RMoveToFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// CI hash: 0xa41fe0 ?SaveImpl@MoveToFunctor@SkyrimScript@@UEBA_NAEAVBSStorage@@@Z
// CI hash: 0xa42180 ?LoadImpl@MoveToFunctor@SkyrimScript@@UEAA_NAEBVBSStorage@@I@Z
// Adapted bodies: none
// The functions of one functor class are kept together; the original grouping is not known.
#include "MoveToFunctor.h"

namespace SkyrimScript
{
    // Moves the source to the destination. With exactTranslate the stored offsets are the position and the angle;
    // otherwise they are added to the position of the destination and to the angle of the source, or of the destination
    // with matchRotation. An actor keeps only the turn around the third axis. Logs an error when either reference is
    // gone. Returns no value.
    BSScript::Variable MoveToFunctor::operator()()
    {
        const RefrPointer17ebe0 ref(source);
        const RefrPointer17ebe0 target(destination);
        if (!ref) {
            vm->TraceStack(g_text19aad10, GetStackID());
        } else if (!target) {
            WritePapyrusLog(ref.get(), g_text19aad30, vm.get(), GetStackID(), BSScript::Severity::kError);
        } else {
            NiPoint3 position;
            NiPoint3 angle;
            if (exactTranslate) {
                position = offset;
                angle = rotationOffset;
            } else {
                position = target->data.location;
                angle = ref->data.angle;
                if (matchRotation) {
                    angle = target->data.angle;
                }
                position += offset;
                angle += rotationOffset;
            }
            if (ref->AsActor()) {
                angle.x = 0.0f;
                angle.y = 0.0f;
            }
            TESObjectCELL* const cell = target->parentCell;
            ref->SetPositionPapyrus(destination, cell, target->GetWorldSpace(), position, angle);
        }
        return BSScript::NoneVariable();
    }

    // Writes the base data, then both references, the six offsets and the two flags as bytes. Stops at the first write
    // that fails and returns whether all of them worked.
    bool MoveToFunctor::SaveImpl(BSStorage& a_storage) const
    {
        bool saved = DelayFunctor::SaveImpl(a_storage);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, source);
        saved = saved && WriteRefHandle_9d1ad0(a_storage, destination);
        saved = saved && WriteValue_a29800(a_storage, offset.x) == 0;
        saved = saved && WriteValue_a29800(a_storage, offset.y) == 0;
        saved = saved && WriteValue_a29800(a_storage, offset.z) == 0;
        saved = saved && WriteValue_a29800(a_storage, rotationOffset.x) == 0;
        saved = saved && WriteValue_a29800(a_storage, rotationOffset.y) == 0;
        saved = saved && WriteValue_a29800(a_storage, rotationOffset.z) == 0;
        saved = saved && a_storage.WriteValue(matchRotation) == 0;
        saved = saved && a_storage.WriteValue(exactTranslate) == 0;
        return saved;
    }

    // Reads the base data, then both references, the six offsets and one byte, and stops reading at the first failure.
    // matchRotation is set from that byte, and cleared when anything failed. From kExactTranslateVersion on a second
    // byte follows for exactTranslate; when that byte cannot be read, exactTranslate is set from the first one. Takes
    // the script machine in either case. Returns whether everything was read.
    bool MoveToFunctor::LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2)
    {
        bool loaded = DelayFunctor::LoadImpl(a_storage, a_arg2);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, source);
        loaded = loaded && ReadRefHandle_9d1b80(a_storage, destination);
        loaded = loaded && a_storage.ReadValue(offset.x) == 0;
        loaded = loaded && a_storage.ReadValue(offset.y) == 0;
        loaded = loaded && a_storage.ReadValue(offset.z) == 0;
        loaded = loaded && a_storage.ReadValue(rotationOffset.x) == 0;
        loaded = loaded && a_storage.ReadValue(rotationOffset.y) == 0;
        loaded = loaded && a_storage.ReadValue(rotationOffset.z) == 0;
        std::uint8_t flag = 0;
        loaded = loaded && a_storage.ReadValue(flag) == 0;
        matchRotation = flag != 0;
        if (a_arg2 >= kExactTranslateVersion) {
            loaded = loaded && a_storage.ReadValue(flag) == 0;
            exactTranslate = flag != 0;
        }
        vm = g_skyrimVM21a36e0->impl;
        return loaded;
    }
}
