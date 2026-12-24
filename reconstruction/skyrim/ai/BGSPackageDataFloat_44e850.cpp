// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44e850 BGSPackageDataFloat::Function44e850
// Adapted bodies: none
#include "BGSPackageDataFloat_44e850.h"

// When the current subrecord is CNAM, reads it as the value, moves to the next subrecord and, for a big-endian
// file, swaps the bytes of what was read.
void BGSPackageDataFloat::Function44e850(TESFile* a_mod)
{
    if (a_mod->GetCurrentSubRecordType() == kSubrecordCNAM) {
        float readValue = 0.0f;
        a_mod->ReadData(&readValue, sizeof(readValue));
        a_mod->SeekNextSubrecord();
        if (a_mod->isBigEndian) {
            SwapEndian4(readValue);
        }
        value = readValue;
    }
}
