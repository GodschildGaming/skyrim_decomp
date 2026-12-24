// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Containerc580b0, GetFilterc580b0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpShapeContainer::getCollisionFilterInfo
// Shapec580b0, Meshc580b0, FindFilterc580b0, GetFilterOrDefaultc580b0, unk08, unk28, defaultFilter: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Shapec580b0
{
public:
    virtual ~Shapec580b0();

    std::uint8_t unk08[0x18];  // 08
};

class Containerc580b0
{
public:
    virtual std::uint32_t GetFilterc580b0(std::uint32_t a_key) const = 0;
};

class Meshc580b0 : public Shapec580b0, public Containerc580b0
{
public:
    std::uint32_t GetFilterc580b0(std::uint32_t a_key) const override;
    const std::uint32_t* FindFilterc580b0(std::uint32_t a_key) const;

    // Looks the filter up, with the default as the fallback.
    std::uint32_t GetFilterOrDefaultc580b0(std::uint32_t a_key) const
    {
        const std::uint32_t* filter = FindFilterc580b0(a_key);
        return filter ? *filter : defaultFilter;
    }

    std::uint8_t unk28[0x10C];    // 28
    std::uint32_t defaultFilter;  // 134
};
