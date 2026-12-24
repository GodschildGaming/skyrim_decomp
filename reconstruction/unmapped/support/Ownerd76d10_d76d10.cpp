// Source exposure: mixed (thirdparty/scaleform/GASObject.h: community declarations; compared function from the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the type GRefCountBaseGC is used as declared in the included header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd76d10 Ownerd76d10::Ownerd76d10
// Adapted bodies: none.
// CI hash: 0xd76d10 ??0Ownerd76d10@@QEAA@AEBUHandled76d10@@AEBQEAUContextd76d10@@@Z
#include "Ownerd76d10_d76d10.h"

// Copies the handle, adds a reference to its object (the new count is masked with
// 0x8FFFFFFF, which keeps bit 31 and the low 28 bits and clears bits 28 to 30), attaches its
// second pointer when there is one, takes a counted reference to the context's shared block, clears the other fields and sets the byte at 68 to 1.
Ownerd76d10::Ownerd76d10(const Handled76d10& a_handle, Contextd76d10* const& a_context)
{
    flag = 0;
    object = a_handle.object;
    if (object)
    {
        object->refCount = (object->refCount + 1) & 0x8FFFFFFF;
    }
    second = nullptr;
    if (a_handle.second)
    {
        Attach17890(a_handle.second, (a_handle.flag & 1) != 0);
    }
    unk18 = 0;
    unk20 = 0;
    shared = a_context->shared;
    ++shared->refCount;
    unk30 = 0;
    unk38 = 0;
    unk40 = 0;
    unk48 = 0;
    unk50 = 0;
    unk58 = 0;
    unk60 = 0;
    unk68 = 1;
    unk69 = 0;
}
