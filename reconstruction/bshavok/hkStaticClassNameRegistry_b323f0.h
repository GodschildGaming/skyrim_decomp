// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout through the included header; sibling body).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkString::strCmp: CRASHLOGGER_PDB(59818@2026.10.24)
// getClassByName: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkStaticClassNameRegistry_b323f0, hkString, hkClass, hkClass::GetName, a_name: GUESS(low)
// Adapted bodies: hkStaticClassNameRegistry_b323f0::getClassByName, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/util/hkstaticclassnameregistry.cpp:28 (FindSlotByKey)
#pragma once

#include "hkStaticClassNameRegistry_b32560.h"

class hkClass
{
public:
    const char* GetName() const;  // callee at 0xab16c0
};

class hkString
{
public:
    static int strCmp(const char* a_first, const char* a_second);  // callee at 0xaa58f0
};

// The registry with the lookup the shared header lacks.
class hkStaticClassNameRegistry_b323f0 : public hkStaticClassNameRegistry
{
public:
    const hkClass* getClassByName(const char* a_name);
};
