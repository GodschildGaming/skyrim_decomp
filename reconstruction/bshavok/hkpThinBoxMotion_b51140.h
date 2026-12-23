// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB layouts through the included shared headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the merged unit bshavok/hkSimpleLocalFrame_aaa150 (the loaded-object function); the constructors it runs are written from the pinned image listing.
// hkpThinBoxMotion: EXE_RTTI STANDIN; the class in the RTTI of the table that the function stores, partial view, only what the code uses is declared
// hkpBoxMotion: declared and labelled in the included header
// hkpThinBoxMotion::FinishLoadedObject: GUESS(low); named for what the body does
#pragma once

#include <cstdint>

#include "../unmapped/support/hkpBoxMotion_b69710.h"

class hkpThinBoxMotion : public hkpBoxMotion
{
public:
    // Used on an object that was loaded from a file; the base does the work.
    hkpThinBoxMotion(hkFinishLoadedObjectFlag a_flag) : hkpBoxMotion(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // 0xb51140
};
