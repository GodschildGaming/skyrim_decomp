// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESModelTextureSwap, BGSArtObject: EXE_RTTI
// TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSArtObject::data_raw: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk1B: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class TESBoundObject
{
public:
    TESBoundObject();  // callee at 0x276920
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x15];  // 1B
};

class TESModelTextureSwap
{
public:
    TESModelTextureSwap();
    virtual ~TESModelTextureSwap();

    std::uint8_t unk08[0x30];  // 08
};

class BGSArtObject : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSArtObject();
    ~BGSArtObject() override;

    std::uint32_t data_raw;  // 68
};
