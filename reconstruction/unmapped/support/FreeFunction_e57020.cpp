// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0xe37ca0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe57020 Functione57020
// CI hash: 0xe57020 ?Functione57020@@YAXAEAVMsgFormat@@AEBK@Z
// Adapted bodies: the compared body, from its twin 0xe37ca0 (reconstruction/thirdparty/scaleform/MsgFormat_e37ca0.cpp).
#include "FreeFunction_e57020.h"

// Adds a formatter for the value at every place that asks for this argument, then counts the argument.
void Functione57020(MsgFormat& a_format, const unsigned long& a_value)
{
    while (a_format.NextArgumentd72dd0()) {
        a_format.AddFormatterd70d40(new (a_format.arena) Formatterd6fef0(a_format, a_value), true);
    }
    ++a_format.argumentCount;
}
