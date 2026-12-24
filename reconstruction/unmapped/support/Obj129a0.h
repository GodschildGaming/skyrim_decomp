// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged unmapped/support/Obj22510.cpp (the static member form) to the pinned image listing of this function.
// SPDX-License-Identifier: CC0-1.0
// BSResource::ID, BSResource::ID::ID: CRASHLOGGER_PDB(59818@2026.10.24)
// BSResource::ID_ed3e80, a_path: GUESS(low) STANDIN
// Obj129a0, Obj129a0::s_id31a4308, g_path2079ec8: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include "FreeFunction_545410.h"

namespace BSResource
{
    // The merged ID has no constructor. CrashLogger names the one at 0xed3e80 BSResource::ID::ID; the merged
    // Objed3e80.h declares it as a function of a placeholder class.
    struct ID_ed3e80 : ID
    {
        explicit ID_ed3e80(const char* a_path);  // callee at 0xed3e80, declared only
    };
    static_assert(sizeof(ID_ed3e80) == 0xC, "BSResource::ID_ed3e80 size");
}

extern const char* g_path2079ec8;

class Obj129a0
{
public:
    // A resource id; 0x242910 reads its extension.
    static BSResource::ID_ed3e80 s_id31a4308;
};
