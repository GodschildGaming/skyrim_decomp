// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the stream declarations are those of the unit at 0xee5310
// SPDX-License-Identifier: CC0-1.0
// BSStream_108b750: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of BSStream
// a_unused: GUESS(low)
// BSStream_108b750::sub_140DE47A0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "BSStream_ee5310.h"

// Adds one member function that the shared BSStream does not declare.
class BSStream_108b750 : public BSStream
{
public:
    void sub_140DE47A0(void* a_unused);  // compared: 0x108b750
};
