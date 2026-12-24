// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1597800 BSSystemMonitorMessage_1597800::Endian
// CI hash: 0x1597800 ?Endian@BSSystemMonitorMessage_1597800@@QEAAXXZ
// Adapted bodies: none.
#include "BSSystemMonitorMessage_1597800.h"

// Reverses the byte order of the three words.
void BSSystemMonitorMessage_1597800::Endian()
{
    ENDIAN(kind);
    ENDIAN(size);
    ENDIAN(count);
}
