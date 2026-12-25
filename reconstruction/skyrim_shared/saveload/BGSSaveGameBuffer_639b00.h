// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through BGSSaveGameBuffer.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNumericIDIndex_639b00: GUESS(low); a view of BGSNumericIDIndex with a constructor; the tree declares that class elsewhere
// SetNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// data1, data2, data3, a_id, index: GUESS(low)
// BGSSaveGameBuffer, SaveForm, SaveBytes, TESForm, formID: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSSaveGameBuffer.h"
#include "../forms/TESForm_1e6620.h"

// The short form of a form's number in a save.
class BGSNumericIDIndex_639b00
{
public:
    // Looks up the short form of a number.
    explicit BGSNumericIDIndex_639b00(std::uint32_t a_id) : data1(0), data2(0), data3(0) { SetNumericID(a_id); }

    std::uint32_t SetNumericID(std::uint32_t a_id);  // callee at 0x632d10

    std::uint8_t data1;  // 00
    std::uint8_t data2;  // 01
    std::uint8_t data3;  // 02
};
static_assert(sizeof(BGSNumericIDIndex_639b00) == 3, "BGSNumericIDIndex size");
