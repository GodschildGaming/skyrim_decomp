// Source exposure: mixed (community headers; the pinned image listing; through TESObjectREFR_2df5b0.h and TESDataHandler_1c3680.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_formID, a_formType, a_changeFlags: GUESS(low); parameter names
// kCellDetachTimeBit, kCellExteriorCharBit, kCellExteriorShortBit, kRefMoved, kRefHavokMoved, kRefCellChanged, kRefPromoted, kCellFormType: GUESS(low); local names for the change flags and the form type that the community header declares for cells and references
// IsFlagBitSet6205b0, BGSSaveLoadInitialData, BGSSaveLoadInitialData::GetInitialDataType, InitialDataType, kNone, kExteriorCellChar, kExteriorCellShort, kInteriorCell, kRefMovedData, kRefCreated, kRefCellChangedData, g_dataHandler219ded8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/controls/TESDataHandler_1c3680.h"
#include "../refs/TESObjectREFR_2df5b0.h"

// The data handler singleton.
extern TESDataHandler* g_dataHandler219ded8;

class BGSSaveLoadInitialData
{
public:
    // Which block of initial data a changed form is saved with.
    enum InitialDataType : std::int32_t
    {
        kNone = 0,
        kExteriorCellChar = 1,
        kExteriorCellShort = 2,
        kInteriorCell = 3,
        kRefMovedData = 4,
        kRefCreated = 5,
        kRefCellChangedData = 6,
    };

    // bit numbers of a cell's change flags
    static constexpr std::uint32_t kCellExteriorShortBit = 28;
    static constexpr std::uint32_t kCellExteriorCharBit = 29;
    static constexpr std::uint32_t kCellDetachTimeBit = 30;

    // change flags of a reference
    static constexpr std::uint32_t kRefMoved = 1u << 1;
    static constexpr std::uint32_t kRefHavokMoved = 1u << 2;
    static constexpr std::uint32_t kRefCellChanged = 1u << 3;
    static constexpr std::uint32_t kRefPromoted = 1u << 25;

    static constexpr std::uint32_t kCellFormType = 0x3C;

    static InitialDataType GetInitialDataType(std::uint32_t a_formID, std::uint32_t a_formType, std::uint32_t a_changeFlags);  // compared: 0x6205b0
};
