// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile::unk430: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member has no name there either
// TESFile_1cb630, TESFile_1cb630::SetUnk430: GUESS(low) STANDIN; the owner is taken from the merged TESFile members around this address
// unk000: GUESS(low); storage before the member
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a member of TESFile. The merged TESFile that declares unk430 keeps it private and lacks this setter.
class TESFile_1cb630
{
public:
    void SetUnk430(std::uint32_t a_value);  // compared: 0x1cb630

    std::uint8_t unk000[0x430];  // 000
    std::uint32_t unk430;        // 430
};
static_assert(offsetof(TESFile_1cb630, unk430) == 0x430, "TESFile_1cb630::unk430 offset");
