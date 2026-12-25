// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLight_eed040, unk0F8, light: GUESS(low) STANDIN
// NiLight_eed040::IsEqual: SYMBOLS(tesv-2013-map)
// ambient, diffuse, radius, fade, NiColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiObject: from NiAVObject_ee0810.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_ee0810.h"

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

// The light of the scene graph, down to the fields the comparison reads. The merged NiLight classes lack IsEqual and
// bring their own NiAVObject without it, so the light is declared again over the NiAVObject that has it.
class NiLight_eed040 : public NiAVObject
{
public:
    bool IsEqual(NiObject* candidate) override;  // compared: 0xeed040

    std::uint8_t unk0F8[0x18];  // 0F8
    NiColor      ambient;       // 110
    NiColor      diffuse;       // 11C
    NiColor      radius;        // 128
    float        fade;          // 134
};
static_assert(offsetof(NiLight_eed040, ambient) == 0x110, "ambient offset");
static_assert(offsetof(NiLight_eed040, fade) == 0x134, "fade offset");
