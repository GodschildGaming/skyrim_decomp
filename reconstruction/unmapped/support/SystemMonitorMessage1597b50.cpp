// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1597b50 SystemMonitorMessage1597b50::SwapEndian
// CI hash: 0x1597b50 ?SwapEndian@SystemMonitorMessage1597b50@@QEAAXXZ
// Adapted bodies: none.
#include "SystemMonitorMessage1597b50.h"

// Reverses the byte order of the header and of the two words after it.
void SystemMonitorMessage1597b50::SwapEndian()
{
    SwapHeader();
    SwapBytes1597b50(unk0C);
    SwapBytes1597b50(unk10);
}
