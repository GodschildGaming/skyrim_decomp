// Source exposure: mixed (through hkpWorldObject_1047ee0.h, community headers and CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header; the same form as the matched 0x1047ee0 (unmapped/support/hkpWorldObject_1047ee0).
// SPDX-License-Identifier: CC0-1.0
// hkpWorldObject_1047e00: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpWorldObject, whose merged declaration (hkpWorldObject_1047ee0.h) can only remove a property
// SetProperty, setPropertyImpl, a_object, a_key, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "hkpWorldObject_1047ee0.h"

class hkpWorldObject_1047e00 : public hkpWorldObject
{
public:
    static void SetProperty(hkpWorldObject_1047e00* a_object, std::uint32_t a_key, const hkpPropertyValue& a_value);  // compared: 0x1047e00

    void setPropertyImpl(std::uint32_t a_key, hkpPropertyValue a_value);  // callee at 0xb5d6d0, declared only
};
