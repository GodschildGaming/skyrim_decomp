// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp); names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Owner7575a0::Function7575a0 from matched repository exemplar 0x192360 (reconstruction/unmapped/support/INISettingCollection_192360.cpp); member offsets follow this function's code.
// INISettingNode: GUESS(low)
// Function7575a0, Owner7575a0: GUESS(low) STANDIN
// unk08, list118, a_setting: GUESS(low) STANDIN
#pragma once
#include "INISettingCollection_192360.h"

// INI setting collection that removes a setting pointer from its intrusive singly linked list.
class Owner7575a0
{
public:
    virtual ~Owner7575a0();  // 00

    void Function7575a0(void* a_setting);

    std::uint8_t   unk08[0x4a8];  // 08
    INISettingNode list118;       // 4B0
};
static_assert(offsetof(Owner7575a0, list118) == 0x4b0, "Owner7575a0::list118 offset");
