// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the small helper named under "Adapted bodies" is adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiExtraData, BGSAddonNodeSoundHandleExtra: EXE_RTTI
// BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what this constructor needs is declared
// g_value31a5420, unk08, unk18: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: BSSoundHandle::BSSoundHandle is similar to CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

// A playing sound: its number, -1 for none, and what to assume when it cannot be asked.
struct BSSoundHandle
{
    BSSoundHandle() :
        soundID(static_cast<std::uint32_t>(-1)),
        assumeSuccess(false),
        state(0)
    {}

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};

extern void* g_value31a5420;

// The base; only what this constructor needs is declared.
class NiExtraData
{
public:
    NiExtraData(void* a_arg1);  // callee at 0xef9aa0
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];  // 08
};

class BGSAddonNodeSoundHandleExtra : public NiExtraData
{
public:
    BGSAddonNodeSoundHandleExtra();
    ~BGSAddonNodeSoundHandleExtra() override;

    BSSoundHandle unk18;  // 18
};
