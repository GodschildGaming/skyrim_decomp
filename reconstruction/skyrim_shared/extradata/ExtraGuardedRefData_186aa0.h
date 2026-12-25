// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraGuardedRefData, ExtraGuardedRefData::IsNotEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsEqual: CRASHLOGGER_PDB(59818@2026.10.24); the PDB's name for 0x186aa0, not used here because the body returns true for a difference
// Entry, EntryArray, data, Find, kNotFound, formID, field04, byte08, entries, unknown08, count, unknown14: GUESS(low)
// The merged ExtraGuardedRefData_1868f0.h declares no comparison of two entries.
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSExtraData.h"

class ExtraGuardedRefData : public BSExtraData
{
public:
    struct Entry
    {
        bool operator==(const Entry& a_rhs) const
        {
            return formID == a_rhs.formID && field04 == a_rhs.field04 && byte08 == a_rhs.byte08;
        }

        std::uint32_t formID;   // 00
        std::uint32_t field04;  // 04
        std::uint8_t  byte08;   // 08
    };

    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    ~ExtraGuardedRefData() override;
    bool IsNotEqual(const BSExtraData* a_rhs) const override;  // compared: 0x186aa0

    struct EntryArray
    {
        // The index of the first entry equal to a_entry, or kNotFound.
        std::uint32_t Find(const Entry& a_entry) const
        {
            std::uint32_t found = kNotFound;
            for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
                if (data[i] == a_entry) {
                    found = i;
                }
            }
            return found;
        }

        Entry*        data;       // 00
        std::uint64_t unknown08;  // 08
        std::uint32_t count;      // 10
        std::uint32_t unknown14;  // 14
    };

    EntryArray entries;  // 10
};
static_assert(sizeof(ExtraGuardedRefData::Entry) == 0x0C, "ExtraGuardedRefData::Entry size");
static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData size");
static_assert(offsetof(ExtraGuardedRefData, entries) == 0x10, "ExtraGuardedRefData::entries offset");
static_assert(offsetof(ExtraGuardedRefData::EntryArray, count) == 0x10, "ExtraGuardedRefData::EntryArray::count offset");
