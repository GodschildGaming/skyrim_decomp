// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: adapted from the matched twin 0x108efa0 (reconstruction/unmapped/support/FreeFunction_108efa0.cpp); the base class and the colour helper come from the merged reconstruction/bshavok/bhkRigidBody.h and reconstruction/bshavok/hkColor.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_o2.cpp:5276 (PackBytesBigEndian)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCollisionBox_10c9ae0: STANDIN EXE_RTTI; bhkCollisionBox, whose table holds the compared function in slot 29
// bhkPhantom_10c9ae0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the phantom base classes, reduced to their one member
// bhkPhantom_10c9ae0::unk28: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkCollisionBox_10c9ae0::MoveToWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionBox_10c9ae0::charController, bhkCollisionBox_10c9ae0::disabled: GUESS(low); after the accessors GetCharController and QDisabled in the 2013 symbols
// hkColor::rgbFromChars: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body of the included header's unit, only called here
// SetColor_10824a0, a_object, a_color, kRed, kGreen, kBlue, kAlpha: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"
#include "hkColor.h"

class bhkCharacterController;

// The merged function at 0x10824a0 is an empty body without parameters; the compared code passes it an object and a colour.
void SetColor_10824a0(hkReferencedObject* a_object, std::uint32_t a_color);  // callee at 0x10824a0, declared only

// The three phantom classes between bhkWorldObject and bhkCollisionBox add one member in all.
class bhkPhantom_10c9ae0 : public bhkWorldObject
{
public:
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(bhkPhantom_10c9ae0) == 0x30, "bhkPhantom_10c9ae0 size");

class bhkCollisionBox_10c9ae0 : public bhkPhantom_10c9ae0
{
public:
    bool MoveToWorld(bhkWorld* a_world) override;  // 29, compared: 0x10c9ae0

    bhkCharacterController* charController;  // 30
    bool                    disabled;        // 38
};
static_assert(offsetof(bhkCollisionBox_10c9ae0, disabled) == 0x38, "bhkCollisionBox::disabled offset");
