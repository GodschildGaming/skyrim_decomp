// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// The recipe is the one of the matched twin 0xeef7f0.
// 0xeed040 NiLight_eed040::IsEqual
// CI hash: 0xeed040 ?IsEqual@NiLight_eed040@@UEAA_NPEAVNiObject@@@Z
// Adapted bodies: the compared body, from its twin 0xeef7f0 (reconstruction/gamebryo/nimain/NiCamera_eef7f0.cpp)
#include "NiLight_eed040.h"

// Compares the base part, the fade and the three colour values with those of another light.
bool NiLight_eed040::IsEqual(NiObject* candidate)
{
    if (!NiAVObject::IsEqual(candidate)) {
        return false;
    }
    const NiLight_eed040* light = static_cast<NiLight_eed040*>(candidate);
    return fade == light->fade &&
           ambient.red == light->ambient.red && ambient.green == light->ambient.green && ambient.blue == light->ambient.blue &&
           diffuse.red == light->diffuse.red && diffuse.green == light->diffuse.green && diffuse.blue == light->diffuse.blue &&
           radius.red == light->radius.red && radius.green == light->radius.green && radius.blue == light->radius.blue;
}
