// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0xcf9770 (reconstruction/bsinput/BSInputDeviceManager_cf9770.cpp); offsets and types from this function's own listing. The object layout comes from the merged Obj12a3830.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12a3810 Obj12a3810::Function12a3810
// CI hash: 0x12a3810 ?Function12a3810@Obj12a3810@@QEAA_NXZ
// Adapted bodies: the compared body, from its twin 0xcf9770 (reconstruction/bsinput/BSInputDeviceManager_cf9770.cpp).
#include "Obj12a3810.h"

// Reports whether there is an object and its flag is set.
bool Obj12a3810::Function12a3810()
{
    return unk00 != nullptr && unk00->unk0A != 0;
}
