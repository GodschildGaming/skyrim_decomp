// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: UpdateMetadata_c01480.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc01480 UpdateMetadata_c01480
// CI hash: 0xc01480 ?UpdateMetadata_c01480@@YAXPEAX0H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_o2.cpp:450
// Adapted bodies: UpdateMetadata_c01480.
// CrashLogger lists 0xc01480 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "FreeFunction_c01480.h"

// Version 1 needs every step, versions below 4 the first member fix, and versions below 5 the second.
void UpdateMetadata_c01480(void* a_class, void* a_context, std::int32_t a_version)
{
    if (a_version == 1) {
        UpgradeFirst_c01480(a_class, a_context, a_version);
        UpgradeSecond_c01480(a_class, a_context);
    }
    if (a_version < 4) {
        VisitClasses_c01480(a_class, a_context, 2, Functionc01500);
    }
    if (a_version < 5) {
        VisitClasses_c01480(a_class, a_context, 8, FixSecond_c01480);
    }
}
