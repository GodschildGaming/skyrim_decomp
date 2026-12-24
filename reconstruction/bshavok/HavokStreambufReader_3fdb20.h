// Source exposure: mixed (the pinned image listing and RTTI; community headers; CrashLogger PDB names).
// Code origin: adapted from the merged twin bshavok/hkBinaryTagfileReader_c68400.cpp (0xc68400) to the pinned image listing of this function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokStreambufReader_3fdb20, hkStreamReader_3fdb20: STANDIN EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); the suffix is ours
#pragma once

#include "hkReferencedObject.h"

// Reduced to its destructor. The merged hkStreamReader.h leaves out the base and has its constructor out of line.
class hkStreamReader_3fdb20 : public hkReferencedObject
{
public:
    ~hkStreamReader_3fdb20() override;  // 00
};

// The merged HavokStreambufReader.h leaves out the Havok bases that the RTTI names, and its unit defines an empty constructor.
class HavokStreambufReader_3fdb20 : public hkStreamReader_3fdb20
{
public:
    HavokStreambufReader_3fdb20();            // compared: 0x3fdb20
    ~HavokStreambufReader_3fdb20() override;  // 00
};
static_assert(sizeof(HavokStreambufReader_3fdb20) == 0x10, "HavokStreambufReader_3fdb20 size");
