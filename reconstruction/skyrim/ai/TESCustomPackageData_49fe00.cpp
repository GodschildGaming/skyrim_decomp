// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin skyrim/ai/TESCustomPackageData_49fe60.h (0x49fe60), checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x49fe00 NameMapPointer49fe00::operator=
// CI hash: 0x49fe00 ??4NameMapPointer49fe00@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: the compared body, from its twin 0x49fe60 (reconstruction/skyrim/ai/TESCustomPackageData_49fe60.h), whose assignment resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (that file was not opened for this unit)
#include "TESCustomPackageData_49fe00.h"

// Shares the other holder's name map and frees the old one with its last reference.
NameMapPointer49fe00& NameMapPointer49fe00::operator=(const NameMapPointer49fe00& a_other)
{
    BGSPackageDataNameMap* const replacement = a_other.object;
    BGSPackageDataNameMap* const previous = object;
    if (replacement != previous) {
        if (replacement) {
            replacement->Retain();
        }
        object = replacement;
        if (previous && previous->Drop() == 0) {
            delete previous;
        }
    }
    return *this;
}
