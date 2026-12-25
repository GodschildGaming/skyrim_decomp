// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: written from the pinned image listing, stamped as a twin of 0xd85910 (unmapped/support/MovieClipLoaderPrototype_d85910, same change); the style table comes from the merged unit unmapped/support/StyleSheetPrototype_e55870.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xd85910 (unmapped/support/MovieClipLoaderPrototype_d85910)
// GASObject, GASObject::Unk_01, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe55cc0 StyleSheetPrototype_e55cc0::Unk_01
// CI hash: 0xe55cc0 ?Unk_01@StyleSheetPrototype_e55cc0@@UEAAXXZ
#include "StyleSheetPrototype_e55cc0.h"

// Gives back the prototype's list of objects, without releasing the objects in it, and then what the script object owns.
void StyleSheetPrototype_e55cc0::Unk_01()
{
    if (GASPrototypeBase::unk38 != nullptr) {
        g_globalHeap->Free(static_cast<ObjectList_d11540*>(GASPrototypeBase::unk38)->objects);
        g_globalHeap->Free(GASPrototypeBase::unk38);
    }
    StyleSheet_e55cc0::Unk_01();
}
