// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkOrientHingedBodyAction, bhkUnaryAction, bhkAction: EXE_RTTI
// bhkOrientHingedBodyAction, bhkUnaryAction, bhkAction: STANDIN EXE_RTTI; only the slots the save function uses
// bhkOrientHingedBodyAction::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkUnaryAction::SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// bhkUnaryAction::Unk_2F, bhkOrientHingedBodyAction::Unk_2F: GUESS(low); spelled as CommonLibSSE-NG spells this slot of bhkSerializable
// bhkUnaryActionCinfo, bhkUnaryActionCinfo::unk00, bhkUnaryActionCinfo::entity: STANDIN GUESS(low); the settings record of an action on one body
// bhkOrientHingedBodyActionCinfo: STANDIN GUESS(low); the settings record of this action
// hingeAxis, forward, strength, damping: GUESS(low); named after what such an action needs, only their offsets are certain
// SwapEndian, a_value: GUESS(low)
// bhkSerializable, bhkCinfo, hkpEntity, NiStream: from bshavok/bhkRigidBody.h, labelled there
// hkVector4: from bshavok/hkVector4.h, labelled there
// a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_created: GUESS(low)
#pragma once

#include "bhkRigidBody.h"

// Reverses the byte order of one four-byte value, whatever its type.
template <class T>
inline void SwapEndian(T& a_value)
{
    static_assert(sizeof(T) == sizeof(std::uint32_t), "SwapEndian handles four-byte values");
    // The value is swapped as a word through the compiler's swap function, because its bytes are not a float until then.
    reinterpret_cast<std::uint32_t&>(a_value) = _byteswap_ulong(reinterpret_cast<std::uint32_t&>(a_value));
}

// Reverses the byte order of each of the four floats.
inline void SwapEndian(hkVector4& a_value)
{
    SwapEndian(a_value.quad[0]);
    SwapEndian(a_value.quad[1]);
    SwapEndian(a_value.quad[2]);
    SwapEndian(a_value.quad[3]);
}

class bhkAction : public bhkSerializable
{
};
static_assert(sizeof(bhkAction) == 0x20, "bhkAction size");

struct bhkUnaryActionCinfo : bhkCinfo
{
    std::uint64_t unk00;   // 00
    hkpEntity*    entity;  // 08
};
static_assert(offsetof(bhkUnaryActionCinfo, entity) == 0x08, "bhkUnaryActionCinfo entity offset");
static_assert(sizeof(bhkUnaryActionCinfo) == 0x10, "bhkUnaryActionCinfo size");

class bhkUnaryAction : public bhkAction
{
public:
    void SaveBinary(NiStream& a_stream) override;           // 1B, callee at 0x1090af0
    bhkUnaryActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};

struct bhkOrientHingedBodyActionCinfo : bhkUnaryActionCinfo
{
    hkVector4 hingeAxis;  // 10
    hkVector4 forward;    // 20
    float     strength;   // 30
    float     damping;    // 34
};
static_assert(offsetof(bhkOrientHingedBodyActionCinfo, hingeAxis) == 0x10, "bhkOrientHingedBodyActionCinfo hingeAxis offset");
static_assert(offsetof(bhkOrientHingedBodyActionCinfo, forward) == 0x20, "bhkOrientHingedBodyActionCinfo forward offset");
static_assert(offsetof(bhkOrientHingedBodyActionCinfo, strength) == 0x30, "bhkOrientHingedBodyActionCinfo strength offset");
static_assert(offsetof(bhkOrientHingedBodyActionCinfo, damping) == 0x34, "bhkOrientHingedBodyActionCinfo damping offset");

class bhkOrientHingedBodyAction : public bhkUnaryAction
{
public:
    void SaveBinary(NiStream& a_stream) override;                      // 1B, compared: 0x10c07b0
    bhkOrientHingedBodyActionCinfo* Unk_2F(bool& a_created) override;  // 2F
};
