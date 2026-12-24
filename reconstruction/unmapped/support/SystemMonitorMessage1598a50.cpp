// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.h, same change).
// SPDX-License-Identifier: CC0-1.0
// 0x1598a50 SystemMonitorMessage1598a50::SwapEndian
// CI hash: 0x1598a50 ?SwapEndian@SystemMonitorMessage1598a50@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x1597b50 (unmapped/support/SystemMonitorMessage1597b50.cpp, same change).
#include "SystemMonitorMessage1598a50.h"

// Reverses the byte order of the header and of the two words after it.
void SystemMonitorMessage1598a50::SwapEndian()
{
    SwapHeader();
    SwapBytes1597b50(unk10);
    SwapBytes1597b50(unk18);
}
