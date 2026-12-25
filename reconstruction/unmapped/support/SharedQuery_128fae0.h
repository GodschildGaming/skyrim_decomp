// Source exposure: mixed (the pinned image listing; through FreeFunction_1308e90.h, declarations from outside the image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedQuery_128fae0, ReadCreated, ReadUpdated, Find, source: GUESS(low); a time of the signed-in account, read through a shared pointer
// AccountOwner1308620, Time1308620, GetCreated, GetUpdated: from the included header, labelled there
#pragma once

#include <memory>

#include "AccountOwner1308620.h"

// No data members: partial view of SharedQuery_128fae0.
class SharedQuery_128fae0
{
public:
    static std::shared_ptr<AccountOwner1308620> Find();  // callee at 0x1306f00

    static Time1308620 ReadCreated();
    static Time1308620 ReadUpdated();
};
