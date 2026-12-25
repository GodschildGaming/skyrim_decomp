// Source exposure: mixed (community headers through GHashSetBase.h; CrashLogger PDB names, also through the included headers; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the tables themselves are adapted in GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_d55800, Table, Value, a_src, unk00, unk08, unk10: STANDIN GUESS(low); the game's own names for these types are not known
// GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24); the name of the type, from its destructor at 0xd30920
#pragma once

#include <cstdint>

#include "GASStringKey.h"
#include "GHashSetBase.h"
#include "GPtr.h"

struct GFxCharacterHandle;

// A map from a script string to an object, a character handle and a function.
struct HashTypes_d55800
{
    // Counts the object and the character handle; the function counts what it names by itself.
    struct Value
    {
        Value(const Value& a_src);             // callee at 0xd3f080, declared only
        ~Value();                              // callee at 0xd40430, declared only
        Value& operator=(const Value& a_src);  // callee at 0xd404f0, declared only

        GPtr<CollectedObject> unk00;  // 00
        GFxCharacterHandle*   unk08;  // 08
        FunctionRef           unk10;  // 10
    };
    static_assert(sizeof(Value) == 0x28, "Value size");

    using Table = GHashUncached<GASStringKey, Value, GASStringKey::HashF, AutoHashAllocator<0x143>>;
};
