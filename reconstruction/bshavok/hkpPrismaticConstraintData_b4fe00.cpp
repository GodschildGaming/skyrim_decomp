// Source exposure: mixed (community declarations; sibling source fnv_decomp and f3_decomp and CrashLogger PDB layout, through the included hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb4fe00 hkpPrismaticConstraintData::Functionb4fe00
// CI hash: 0xb4fe00 ?Functionb4fe00@hkpPrismaticConstraintData@@QEAAXPEAVhkpConstraintInstance@@UhkBool@@@Z
// Adapted bodies: none.
#include "hkpPrismaticConstraintData_b4fe00.h"

// Stores a flag and its opposite, then clears the first two words of the instance's runtime data when it has any.
void hkpPrismaticConstraintData::Functionb4fe00(hkpConstraintInstance* a_instance, hkBool a_enabled)
{
    unkB2 = a_enabled;
    unkCA = !a_enabled;
    if (a_instance && a_instance->internal && a_instance->internal->runtime) {
        hkpConstraintRuntime* const runtime = a_instance->internal->runtime;
        runtime->unk00 = 0;
        runtime->unk08 = 0;
    }
}
