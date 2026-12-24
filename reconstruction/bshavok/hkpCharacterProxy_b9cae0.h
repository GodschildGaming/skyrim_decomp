// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntityListener, hkpPhantomListener, hkpCharacterProxy: EXE_RTTI
// hkpCharacterProxy::manifold, hkpCharacterProxy::bodies, hkpCharacterProxy::phantoms, hkpCharacterProxy::overlappingTriggerVolumes, hkpCharacterProxy::shapePhantom, hkpCharacterProxy::listeners: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionb9cef0, unk60, unk88: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();
};

class hkpPhantomListener
{
public:
    virtual ~hkpPhantomListener();
};

class hkpCharacterProxy : public hkReferencedObject, public hkpEntityListener, public hkpPhantomListener
{
public:
    hkpCharacterProxy(void* a_arg1);
    ~hkpCharacterProxy() override;

    void Functionb9cef0(void* a_arg1);

    hkArray<void*> manifold;  // 20
    hkArray<void*> bodies;  // 30
    hkArray<void*> phantoms;  // 40
    hkArray<void*> overlappingTriggerVolumes;  // 50
    std::uint8_t   unk60[0x20];  // 60
    void*          shapePhantom;  // 80
    std::uint8_t   unk88[0x40];  // 88
    hkArray<void*> listeners;  // C8
};
