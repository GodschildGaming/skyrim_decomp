// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StoredGASValue, unk00, unk01, unk08, a_src: STANDIN GUESS(low); stands for the script value that the tables store
// GASValue: CRASHLOGGER_PDB(59818@2026.10.24); the source of the name StoredGASValue. It names 0xd0b700 AssignFrom and 0xd0be30 a destructor of this class, and has no name for 0xd0be80
#pragma once

#include <cstdint>

// A script value as the tables store it. The function at 0xd0b700 is declared as the copy constructor here, as in
// GASPrototypeBase.h: the tables call it on storage that holds no value yet. The byte after the type is copied on its own by one table, so it is named here.
struct StoredGASValue
{
    StoredGASValue(const StoredGASValue& a_src);  // callee at 0xd0b700, declared only
    ~StoredGASValue();                            // callee at 0xd0be30, declared only
    void operator=(const StoredGASValue& a_src);  // callee at 0xd0be80, declared only

    std::uint8_t  unk00;     // 00
    std::uint8_t  unk01;     // 01
    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(StoredGASValue) == 0x20, "StoredGASValue size");
