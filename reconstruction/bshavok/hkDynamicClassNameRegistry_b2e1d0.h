// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDynamicClassNameRegistry_b2e1d0: EXE_RTTI STANDIN; hkDynamicClassNameRegistry, whose merged declaration (Globals_b2e210.h) has other parameters for slot 07 and no members
// registerClass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkClassb2e1d0: STANDIN GUESS(low); guess: hkClass, only the name getter is declared
// NameMapb2e1d0, Insert, GetName, Unk_03, Unk_04, Unk_05, Unk_06, map, a_class, a_name, a_key, a_value, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject.h"

class hkClassb2e1d0
{
public:
    const char* GetName() const;  // callee at 0xab16c0, declared only
};

// guess: a map from names to classes; the key is hashed as text.
class NameMapb2e1d0
{
public:
    void Insert(const char* a_key, const hkClassb2e1d0* a_value);  // callee at 0xab5b10, declared only

    void*        unk00;  // 00
    std::int32_t unk08;  // 08
    std::int32_t unk0C;  // 0C
};

class hkDynamicClassNameRegistry_b2e1d0 : public hkReferencedObject
{
public:
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    // Adds a class under the given name, or under its own name if none is given.
    virtual void registerClass(const hkClassb2e1d0* a_class, const char* a_name);  // 07  // compared: 0xb2e1d0

    std::uint64_t unk10;  // 10
    NameMapb2e1d0 map;    // 18
};
static_assert(offsetof(hkDynamicClassNameRegistry_b2e1d0, map) == 0x18, "map offset");
