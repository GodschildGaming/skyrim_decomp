// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCharacterRigidBodyListener: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCharacterRigidBodyListener::CharacterCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk01, Unk02, Unk03, Unk05, Unk06, Unk07: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpCharacterRigidBodyListener : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void CharacterCallback(void* a_world, void* a_character, void* a_arg3, void* a_arg4, void* a_arg5);
    virtual void Unk05(void* a_character, void* a_arg3, void* a_arg4, void* a_arg5);
    virtual void Unk06(void* a_world, void* a_character, void* a_arg3, void* a_arg4, void* a_arg5);
    virtual void Unk07(void* a_world, void* a_character, void* a_arg3);
};
