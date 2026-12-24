// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BGSRelationship: EXE_RTTI
// TESForm::formType, BGSRelationship::npc1, BGSRelationship::npc2, BGSRelationship::assocType, BGSRelationship::level, BGSRelationship::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk1B, unk39, unk3A: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class TESForm
{
public:
    TESForm();  // callee at 0x1e3020
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x5];  // 1B
};

class BGSRelationship : public TESForm
{
public:
    BGSRelationship();
    ~BGSRelationship() override;

    void*         npc1;  // 20
    void*         npc2;  // 28
    void*         assocType;  // 30
    std::uint8_t  level;  // 38
    std::uint8_t  unk39;  // 39
    std::uint8_t  unk3A;  // 3A
    std::uint8_t  flags;  // 3B
};
