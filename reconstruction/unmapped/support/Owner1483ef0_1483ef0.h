// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the base class comes from unmapped/support/Owner147a640_147a640.h (0x147a640, same change), and the function follows that unit.
// Adapted bodies: the compared body, from its twin 0x147a640 (unmapped/support/Owner147a640_147a640).
// SPDX-License-Identifier: CC0-1.0
// Owner1483ef0: STANDIN GUESS(low); partial view
// Owner1483ef0::Unk_06, unk18, callback: GUESS(low); the image has no type information for the class
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner147a640_147a640.h"

// Owns the function in slot 06 of the table at 0x1b20b78. A partial view: only the callback is declared.
class Owner1483ef0 : public Operation147a640
{
public:
    bool Unk_06() override;  // 06; compared: 0x1483ef0

    std::uint8_t        unk18[0x1080];  // 18; not used here, starts with a second base
    bnet::BaseCallback* callback;     // 1098; handed to the callback queue at the end, then null
};
static_assert(offsetof(Owner1483ef0, callback) == 0x1098, "Owner1483ef0::callback offset");
