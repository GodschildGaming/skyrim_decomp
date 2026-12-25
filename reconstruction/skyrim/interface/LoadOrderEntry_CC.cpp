// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x161ff90 LoadOrderEntry_CC::AddSize
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x161ff90 ?AddSize@LoadOrderEntry_CC@@UEAAXI@Z
#include "LoadOrderEntry_CC.h"

#include "LoadOrderEntry.h"

// Counts more bytes of the content and shows its new size.
// NOTE: the content is used without a null test, as in the original.
void LoadOrderEntry_CC::AddSize(std::uint32_t a_bytes)
{
    content->unkB0 += a_bytes;
    std::string text;
    const std::uint64_t size = content->unkB0;
    FormatSize(text, static_cast<std::uint32_t>(size));
    sizeText->SetText(text);
}
