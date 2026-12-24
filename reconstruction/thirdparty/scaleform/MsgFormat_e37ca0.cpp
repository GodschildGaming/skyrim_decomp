// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe37ca0 MsgFormat::FormatD1
// CI hash: 0xe37ca0 ?FormatD1@MsgFormat@@QEAAXAEBI@Z
// Adapted bodies: none.
#include "MsgFormat_e37ca0.h"

// Adds a formatter for the value at every place that asks for this argument, then counts the argument.
void MsgFormat::FormatD1(const unsigned int& a_value)
{
    while (NextArgumentd72dd0()) {
        AddFormatterd70d40(new (arena) Formatterd6fdf0(*this, a_value), true);
    }
    ++argumentCount;
}
