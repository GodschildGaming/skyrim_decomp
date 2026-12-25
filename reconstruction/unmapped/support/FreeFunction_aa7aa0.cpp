// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: adapted from the merged twin unmapped/support/Objaa7a50.cpp (0xaa7a50); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaa7aa0 CopyTextaa7aa0
// CI hash: 0xaa7aa0 ?CopyTextaa7aa0@@YAPEADPEBDH@Z
// Adapted bodies: the compared body, from its twin 0xaa7a50 (reconstruction/unmapped/support/Objaa7a50.cpp).
#include "FreeFunction_aa7aa0.h"

#include "../../bshavok/hkReferencedObjectInlineView.h"
#include "FreeFunction_aa5a70.h"

// Copies at most a_maxLength characters of a text into a new block and ends the copy with a zero.
char* CopyTextaa7aa0(const char* a_text, std::int32_t a_maxLength)
{
    std::int32_t length = Lengthaa5a90(a_text);
    if (length > a_maxLength) {
        length = a_maxLength;
    }
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    char* copy = EasyAllocaa3a10(router->allocator58, length + 1);
    Functionaa5a70(copy, a_text, length);
    copy[length] = 0;
    return copy;
}
