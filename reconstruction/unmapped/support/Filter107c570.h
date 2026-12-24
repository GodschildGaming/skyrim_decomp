// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Filter107c570, IsEnabled107c570: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpCollidableCollidableFilter::isCollisionEnabled
// Bool107c570, Object107c570, First107c570, Second107c570, AreEnabled107c570, value, unk00, unk24, unk28, unk2C, unk08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Bool107c570
{
    // Wraps a plain result.
    Bool107c570(bool a_value) :
        value(a_value)
    {
    }

    char value;  // 00
};

struct Object107c570
{
    std::uint8_t unk00[0x24];  // 00
    std::uint32_t unk24;       // 24
    std::uint32_t unk28;       // 28
    std::uint32_t unk2C;       // 2C
};

class First107c570
{
public:
    virtual ~First107c570();

    std::uint8_t unk08[0x08];  // 08
};

class Second107c570
{
public:
    virtual Bool107c570 IsEnabled107c570(const Object107c570& a_first, const Object107c570& a_second) const;
};

class Filter107c570 : public First107c570, public Second107c570
{
public:
    Bool107c570 IsEnabled107c570(const Object107c570& a_first, const Object107c570& a_second) const override;
    bool AreEnabled107c570(std::uint32_t a_first, std::uint32_t a_second) const;
};
