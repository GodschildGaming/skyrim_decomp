// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through the included headers).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// VDescTable_14dd0d0, VDescTable_14dd0d0::entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the community VDescTable, reduced to the member used here
// VDescTable_14dd0d0::GetInvalidEntry, InvalidEntry_14dd0d0, InvalidEntry_14dd0d0::entry, VDescEntry_14dd0d0, VDescEntry_14dd0d0::name, VDescEntry_14dd0d0::type: GUESS(low)
#pragma once

#include <cstddef>

#include "bsscript/NativeFunctionBase.h"
#include "unmapped/support/BSScript__NF_util__NativeFunctionBase_14a9b10.h"

// One described stack variable. The merged VDescEntry in the included header has no constructor.
struct VDescEntry_14dd0d0
{
    VDescEntry_14dd0d0();  // compared: 0x14dd680

    BSFixedString name;       // 00
    BSScript::TypeInfo type;  // 08
};
static_assert(sizeof(VDescEntry_14dd0d0) == 0x10, "the entry size the array release uses");

// guess: the holder of the entry that stands for no variable. The compared getter takes the address of
// the object before it asks for the empty name, which shows one more constructor around the entry's own.
struct InvalidEntry_14dd0d0
{
    InvalidEntry_14dd0d0() {}

    VDescEntry_14dd0d0 entry;  // 00
};

// The described stack variables of a function. The merged VDescTable in the included header has no destructor.
struct VDescTable_14dd0d0
{
    ~VDescTable_14dd0d0();  // compared: 0x14dd0d0

    // The entry returned for an index past the described variables.
    static const VDescEntry_14dd0d0& GetInvalidEntry();  // compared: 0x14aa440

    VDescEntry_14dd0d0* entries;  // 00
};
