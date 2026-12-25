// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d14ee0, Table, Value, a_src, unk00, unk01: STANDIN GUESS(low); the game's own names for these types are not known
#pragma once

#include "GASStringKey.h"
#include "GHashSetBase.h"
#include "StoredGASValue.h"

// A map from a script string to a script value whose second byte is copied once more.
struct HashTypes_d14ee0
{
    // A script value. The byte at 01 is copied on its own after the rest.
    struct Value
    {
        Value(const Value& a_src) :
            unk00(a_src.unk00)
        {
            unk00.unk01 = a_src.unk00.unk01;
        }

        void operator=(const Value& a_src)
        {
            unk00 = a_src.unk00;
            unk00.unk01 = a_src.unk00.unk01;
        }

        StoredGASValue unk00;  // 00
    };

    using Table = GHashUncached<GASStringKey, Value, GASStringKey::HashF, AutoHashAllocator<0x143>>;
};
