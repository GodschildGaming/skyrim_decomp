// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x133e8f0 TextSource_133e8f0::GetText
// CI hash: 0x133e8f0 ?GetText@TextSource_133e8f0@@QEAA?AV?$InlineText@D$0EB@@@H@Z
// Adapted bodies: none.
#include "TextSource_133e8f0.h"

// Looks up the text of a_kind and returns a copy.
InlineText<char, 0x41> TextSource_133e8f0::GetText(std::int32_t a_kind)
{
    Load133dff0(a_kind);
    return InlineText<char, 0x41>(text.Get());
}
