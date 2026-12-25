// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; CrashLogger PDB names and sibling declarations through hkBool.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAttachmentSetup_b26f00: EXE_RTTI STANDIN; hkbAttachmentSetup, whose merged declaration (hkbAttachmentSetup_adcbe0.h) has no members and only the loading constructor
// unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C: GUESS(low); the types are guesses, but 0x18 holds the bits of the float 0.3
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkReferencedObjectInlineView.h"

class hkbAttachmentSetup_b26f00 : public hkReferencedObjectInlineView
{
public:
    hkbAttachmentSetup_b26f00();  // compared: 0xb26f00
    ~hkbAttachmentSetup_b26f00() override;

    float        unk10;  // 10
    float        unk14;  // 14
    float        unk18;  // 18
    float        unk1C;  // 1C
    float        unk20;  // 20
    float        unk24;  // 24
    float        unk28;  // 28
    hkBool       unk2C;  // 2C
};
static_assert(offsetof(hkbAttachmentSetup_b26f00, unk2C) == 0x2C, "unk2C offset");
