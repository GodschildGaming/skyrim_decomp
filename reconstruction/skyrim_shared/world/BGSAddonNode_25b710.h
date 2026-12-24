// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESModelTextureSwap, BGSAddonNode: EXE_RTTI
// TESBoundObject::formType, BGSAddonNode::index, BGSAddonNode::sound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk1B, AddonData, unk00, unk02, unk04, unk78: GUESS(low); offsets and sizes are from the listing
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

struct AddonData
{
    std::uint16_t unk00;  // 00
    std::uint8_t  unk02;  // 02
    std::uint32_t unk04;  // 04
};

class BGSAddonNode : public TESBoundObject, public TESModelTextureSwap
{
public:
    BGSAddonNode();
    ~BGSAddonNode() override;

    std::int32_t index;  // 68
    void*        sound;  // 70
    AddonData    unk78;  // 78
};
