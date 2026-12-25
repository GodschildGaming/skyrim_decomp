// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included FixedVector1281c90.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; the container and its destructor are those of unmapped/support/FixedVector1281c90, instantiated the way unmapped/support/NumberedText1443420 does it.
// TextOwner14414e0, Destroy, a_object, unk0000, texts, Texts14414e0: GUESS(low) STANDIN; what the object is is unknown
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// InlineText: from ServiceRequest.h, labelled there
// Item1598: from HookedVector_12735a0.h, labelled there
#pragma once

#include <cstddef>

#include "FixedVector1281c90.h"
#include "HookedVector_12735a0.h"

// guess: room for 1 text; the image does not show the real number here.
using Texts14414e0 = FixedVector1281c90<InlineText<char, 0x50>, 1>;

// An object followed by a list of texts.
struct TextOwner14414e0
{
    // Destroys a_object in place unless it is null.
    static void Destroy(TextOwner14414e0* a_object);  // compared: 0x14414e0

    Item1598     unk0000;  // 0000
    Texts14414e0 texts;    // 1598
};
static_assert(sizeof(InlineText<char, 0x50>) == 0x70, "InlineText size");
static_assert(offsetof(TextOwner14414e0, texts) == 0x1598, "TextOwner14414e0::texts offset");
