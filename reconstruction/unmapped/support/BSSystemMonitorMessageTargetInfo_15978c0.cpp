// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x15978c0 BSSystemMonitorMessageTargetInfo_15978c0::Endian
// CI hash: 0x15978c0 ?Endian@BSSystemMonitorMessageTargetInfo_15978c0@@QEAAXXZ
// Adapted bodies: the helpers in BSSystemMonitorMessage_1597800.h; the body has the shape of its twin 0x1597800 (same change).
#include "BSSystemMonitorMessageTargetInfo_15978c0.h"

// Reverses the byte order of the three words; the name is text and stays as it is.
void BSSystemMonitorMessageTargetInfo_15978c0::Endian()
{
    ENDIAN(kind);
    ENDIAN(size);
    ENDIAN(count);
}
