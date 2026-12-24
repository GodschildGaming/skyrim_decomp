// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BGSFootstepSet: EXE_RTTI
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSFootstepSet::entries_raw: CRASHLOGGER_PDB(59818@2026.10.24)
// Element31d250, unk00, unk08, unk1B: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class Element31d250
{
public:
    Element31d250();
    ~Element31d250();

    std::uint8_t unk00[0x18];  // 00
};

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

class BGSFootstepSet : public TESForm
{
public:
    BGSFootstepSet();
    ~BGSFootstepSet() override;

    Element31d250 entries_raw[5];  // 20
};
