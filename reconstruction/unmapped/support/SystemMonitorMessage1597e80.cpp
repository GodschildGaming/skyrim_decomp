// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x1597e80 SystemMonitorMessage1597e80::SwapEndian
// CI hash: 0x1597e80 ?SwapEndian@SystemMonitorMessage1597e80@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.cpp, same change).
#include "SystemMonitorMessage1597e80.h"

// Reverses the byte order of the header and of the two words after it.
void SystemMonitorMessage1597e80::SwapEndian()
{
    SwapHeader();
    SwapBytes1597b50(unk0C);
    SwapBytes1597b50(unk10);
}
