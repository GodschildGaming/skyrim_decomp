// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterMotion: STANDIN EXE_RTTI; the one shared declaration of the class
// hkpMotion::ApplyForce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCharacterMotion::ApplyForce: OBSERVED; virtual override of hkpMotion::ApplyForce
// hkpCharacterMotion::ApplyTorque: OBSERVED; virtual override of hkpMotion::ApplyTorque
// hkpCharacterMotion::FinishLoadedObject, a_flag, a_object, a_finishing: GUESS(low); named for what the body does
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkpMotion.h"

class hkpCharacterMotion : public hkpMotion {
public:
    // Used on an object that was loaded from a file; the base does the work.
    hkpCharacterMotion(hkFinishLoadedObjectFlag a_flag) : hkpMotion(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // 0xb511f0

    // Scales the vector by the broadcast scalar and forwards it to virtual slot 20.
    void ApplyForce(float scale, const __m128* vec, void* out);  // compared: 0xb69b70

    // Scales the vector by scale and passes the result to virtual slot 21.
    void ApplyTorque(float scale, const __m128* vec);  // 0xb69ba0
};
