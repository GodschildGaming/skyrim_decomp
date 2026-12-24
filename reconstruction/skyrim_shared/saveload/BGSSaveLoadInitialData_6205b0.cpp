// Source exposure: mixed (community headers; the pinned image listing; through TESObjectREFR_2df5b0.h and TESDataHandler_1c3680.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in BGSSaveLoadInitialData_6205b0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6205b0 BGSSaveLoadInitialData::GetInitialDataType
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// CI hash: 0x6205b0 ?GetInitialDataType@BGSSaveLoadInitialData@@SA?AW4InitialDataType@1@III@Z
// a_flags, a_bit: GUESS(low); parameter names
#include "BGSSaveLoadInitialData_6205b0.h"

// True when the given bit of the flag word is set.
inline bool IsFlagBitSet6205b0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Picks the initial data block for a form from its ID, type and change flags.
BGSSaveLoadInitialData::InitialDataType BGSSaveLoadInitialData::GetInitialDataType(std::uint32_t a_formID, std::uint32_t a_formType, std::uint32_t a_changeFlags)
{
    if (TESObjectREFR::Function2e3a80(a_formType)) {
        if (g_dataHandler219ded8->IsTemporaryFormID(a_formID)) {
            return kRefCreated;
        }
        if (a_changeFlags & (kRefPromoted | kRefCellChanged)) {
            return kRefCellChangedData;
        }
        if (a_changeFlags & (kRefMoved | kRefHavokMoved)) {
            return kRefMovedData;
        }
    } else if (a_formType == kCellFormType && IsFlagBitSet6205b0(a_changeFlags, kCellDetachTimeBit)) {
        if (IsFlagBitSet6205b0(a_changeFlags, kCellExteriorCharBit)) {
            return kExteriorCellChar;
        }
        if (IsFlagBitSet6205b0(a_changeFlags, kCellExteriorShortBit)) {
            return kExteriorCellShort;
        }
        return kInteriorCell;
    }
    return kNone;
}
