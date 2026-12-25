// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; Fallout 4 PDB layout; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkStaticClassNameRegistry_b323a0: EXE_RTTI STANDIN; hkStaticClassNameRegistry, whose merged declaration (hkStaticClassNameRegistry_b32560.h) has neither a base nor a constructor
// hkClassNameRegistry: EXE_RTTI STANDIN; the base, without the slots it adds
// m_classes, m_classVersion, m_ready: SYMBOLS(fo4-pdb)
// m_name, a_classes, a_classVersion, a_name: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkClassNameRegistry : public hkReferencedObjectInlineView
{
};

class hkStaticClassNameRegistry_b323a0 : public hkClassNameRegistry
{
public:
    hkStaticClassNameRegistry_b323a0(const hkClass* const* a_classes, std::int32_t a_classVersion, const char* a_name);  // compared: 0xb323a0
    ~hkStaticClassNameRegistry_b323a0() override;

    const char*           m_name;          // 10
    const hkClass* const* m_classes;       // 18
    std::int32_t          m_classVersion;  // 20
    std::uint32_t         m_ready;         // 24
};
static_assert(offsetof(hkStaticClassNameRegistry_b323a0, m_ready) == 0x24, "m_ready offset");
static_assert(sizeof(hkStaticClassNameRegistry_b323a0) == 0x28, "the size of the merged hkStaticClassNameRegistry");
