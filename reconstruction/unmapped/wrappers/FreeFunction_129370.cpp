// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x129370 Function129370
// CI hash: 0x129370 ?Function129370@@YAXPEAX0PEAPEAPEAX@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_129370.h"

// Creates an entry and points it at the first word the source refers to.
void Function129370(void* a_owner, void* a_context, void*** a_source)
{
    Entry129370* entry = Create129370(a_owner, a_context);
    entry->unk18 = false;
    entry->unk19 = false;
    entry->unk20 = **a_source;
    entry->unk28 = nullptr;
}
