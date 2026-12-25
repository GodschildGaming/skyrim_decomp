// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: written from the pinned image listing; the class pair is adapted from the merged unit unmapped/support/MovieClipLoaderPrototype_d855b0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; only the class declarations follow that unit
// GASObject, GASObject::Unk_01, GMemoryHeap, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd85910 MovieClipLoaderPrototype_d85910::Unk_01
// CI hash: 0xd85910 ?Unk_01@MovieClipLoaderPrototype_d85910@@UEAAXXZ
#include "MovieClipLoaderPrototype_d85910.h"

// Gives back the prototype's list of objects, without releasing the objects in it, and then what the script object owns.
void MovieClipLoaderPrototype_d85910::Unk_01()
{
    if (GASPrototypeBase::unk38 != nullptr) {
        g_globalHeap->Free(static_cast<ObjectList_d11540*>(GASPrototypeBase::unk38)->objects);
        g_globalHeap->Free(GASPrototypeBase::unk38);
    }
    MovieClipLoader_d85910::Unk_01();
}
