// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Container10e5f50, GetFilter10e5f50, Mesh10e5f50: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpShapeContainer::getCollisionFilterInfo and hkpCompressedMeshShapeShared
// Shape10e5f50, FindFilter10e5f50, GetFilterOrDefault10e5f50, unk08, unk28, defaultFilter: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Shape10e5f50
{
public:
    virtual ~Shape10e5f50();

    std::uint8_t unk08[0x18];  // 08
};

class Container10e5f50
{
public:
    virtual std::uint32_t GetFilter10e5f50(std::uint32_t a_key) const = 0;
};

class Mesh10e5f50 : public Shape10e5f50, public Container10e5f50
{
public:
    std::uint32_t GetFilter10e5f50(std::uint32_t a_key) const override;
    const std::uint32_t* FindFilter10e5f50(std::uint32_t a_key) const;

    // Looks the filter up, with the default as the fallback.
    std::uint32_t GetFilterOrDefault10e5f50(std::uint32_t a_key) const
    {
        const std::uint32_t* filter = FindFilter10e5f50(a_key);
        return filter ? *filter : defaultFilter;
    }

    std::uint8_t unk28[0xC8];     // 28
    std::uint32_t defaultFilter;  // F0
};
