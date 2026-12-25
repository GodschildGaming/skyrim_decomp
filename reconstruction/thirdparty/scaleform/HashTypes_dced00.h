// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_dced00, Table, Handle: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include "GASStringKey.h"
#include "GHashSetBase.h"
#include "GPtr.h"

// A map from a script string to a handle with virtual functions.
struct HashTypes_dced00
{
    // A counted pointer in a class with a virtual destructor. Whether the class has more virtual functions is not known.
    // The compiler also writes a virtual table and a deleting destructor for this stand-in; neither is compared.
    struct Handle : GPtr<CollectedObject>
    {
        virtual ~Handle() {}
    };

    using Table = GHashUncached<GASStringKey, Handle, GASStringKey::HashF, AutoHashAllocator<0x143>>;
};
