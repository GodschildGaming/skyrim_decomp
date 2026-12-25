// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4547c0 Function4547c0
// Adapted bodies: none.
#include "FreeFunction_4547c0.h"

// Looks up the global key in the hash table and executes a scoped operation on the resolved target.
void Function4547c0()
{
    Scope_4547c0 scope;
    void* target = nullptr;

    Table_4547c0* table = GetTable_4547c0();
    Provider_4547c0* provider = table->FindProvider(g_key_4547c0);
    if (provider) {
        target = provider->GetTarget();
    }

    scope.Attach(target, -1);
    scope.Execute();
}
