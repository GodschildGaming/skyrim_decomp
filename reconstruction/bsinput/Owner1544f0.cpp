// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1598ef0 (bsinput/BSWin32SystemUtility_1598ef0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1544f0 Owner1544f0::Function1544f0
// 0x173cf60 instance
// CI hash: 0x173cf60 ??__Finstance@?1??Function1544f0@Owner1544f0@@SAPEAV1@XZ@YAXXZ
#include "Owner1544f0.h"

// guess: same compiled code as matched 0x1598ef0 apart from relocated fields; its role here is not established.
Owner1544f0* Owner1544f0::Function1544f0()
{
    static Owner1544f0 instance;
    return &instance;
}
