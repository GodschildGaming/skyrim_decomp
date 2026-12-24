// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StringPtraa7740: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkStringPtr
// Assignaa7740, GetTextaa7740, text: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StringPtraa7740
{
    StringPtraa7740(const StringPtraa7740& a_other);

    void Assignaa7740(const char* a_text, std::int32_t a_length, bool a_copy);

    // Returns the text without the ownership bit.
    const char* GetTextaa7740() const
    {
        return reinterpret_cast<const char*>(reinterpret_cast<std::uint64_t>(text) & ~static_cast<std::uint64_t>(1));
    }

    const char* text;  // 00
};
