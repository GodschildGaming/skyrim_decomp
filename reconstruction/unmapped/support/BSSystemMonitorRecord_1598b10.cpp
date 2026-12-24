// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1598b10 BSSystemMonitorRecord_1598b10::Endian
// CI hash: 0x1598b10 ?Endian@BSSystemMonitorRecord_1598b10@@QEAAXXZ
// Adapted bodies: the helpers in BSSystemMonitorMessage_1597800.h; the body has the shape of its twin 0x1597800 (same change).
#include "BSSystemMonitorRecord_1598b10.h"

// Reverses the byte order of the three words.
void BSSystemMonitorRecord_1598b10::Endian()
{
    ENDIAN(unk00);
    ENDIAN(unk08);
    ENDIAN(unk10);
}
