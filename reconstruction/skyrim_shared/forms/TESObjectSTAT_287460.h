// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESModelTextureSwap, TESObjectSTAT: EXE_RTTI
// TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThreeBytes, unk00, unk01, unk02, unk08, unk1B, unk68, unk70, unk78, unk79: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// Plain values that start as zero together.
struct ThreeBytes
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
};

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

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT();
    ~TESObjectSTAT() override;

    float                  unk68;  // 68
    void*                  unk70;  // 70
    std::uint8_t           unk78;  // 78
    ThreeBytes             unk79;  // 79
};
