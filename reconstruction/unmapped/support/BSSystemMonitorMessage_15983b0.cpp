// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15983b0 BSSystemMonitorMessage_15983b0::Endian
// CI hash: 0x15983b0 ?Endian@BSSystemMonitorMessage_15983b0@@QEAAXXZ
// Adapted bodies: the helpers in BSSystemMonitorMessage_1597800.h; the body has the shape of its twin 0x1597800 (same change).
#include "BSSystemMonitorMessage_15983b0.h"

// Reverses the byte order of the three words.
void BSSystemMonitorMessage_15983b0::Endian()
{
    ENDIAN(kind);
    ENDIAN(size);
    ENDIAN(count);
}
