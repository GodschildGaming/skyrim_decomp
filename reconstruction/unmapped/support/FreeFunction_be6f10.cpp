// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle type comes from the included header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xbe6f10 Functionbe6f10
// CI hash: 0xbe6f10 ?Functionbe6f10@@YA_NPEBUObjbe6f10@@AEAV?$EntryHandle51a180@UDatabasebe24f0@@@@@Z
// Adapted bodies: none
#include "FreeFunction_be6f10.h"

// Copies the reference that the node of a_owner holds to a_to, or empties a_to when there is no node.
// Returns whether there is one.
bool Functionbe6f10(const Objbe6f10* a_owner, EntryHandle51a180<Databasebe24f0>& a_to)
{
    const bool found = a_owner->unk68 != nullptr;
    if (found) {
        Functionbe24f0(a_to, a_owner->unk68->handle);
    } else if (Entrybc8780* const old = a_to.entry) {
        a_to.entry = nullptr;
        Functionbc8780(old);
    }
    return found;
}
