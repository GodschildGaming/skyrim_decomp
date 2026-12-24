// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESModel, TESGrass: EXE_RTTI
// TESBoundObject::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk1B, unk58, unk59, unk5A, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74: GUESS(low); offsets and sizes are from the listing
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

class TESModel
{
public:
    TESModel();
    virtual ~TESModel();

    std::uint8_t unk08[0x20];  // 08
};

class TESGrass : public TESBoundObject, public TESModel
{
public:
    TESGrass();
    ~TESGrass() override;

    std::uint8_t  unk58;  // 58
    std::uint8_t  unk59;  // 59
    std::uint8_t  unk5A;  // 5A
    std::uint16_t unk5C;  // 5C
    std::uint32_t unk60;  // 60
    float         unk64;  // 64
    float         unk68;  // 68
    float         unk6C;  // 6C
    float         unk70;  // 70
    std::uint8_t  unk74;  // 74
};
