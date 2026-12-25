// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x108b750 BSStream_108b750::sub_140DE47A0
// CI hash: 0x108b750 ?sub_140DE47A0@BSStream_108b750@@QEAAXPEAX@Z
// Adapted bodies: none
#include "BSStream_108b750.h"

// Reads six 32-bit values and drops them, so that the stream stands behind them.
void BSStream_108b750::sub_140DE47A0(void* a_unused)
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t others[4];
    iStr->Read(&first);
    iStr->Read(&second);
    iStr->Read(&others[0]);
    iStr->Read(&others[1]);
    iStr->Read(&others[2]);
    iStr->Read(&others[3]);
}
