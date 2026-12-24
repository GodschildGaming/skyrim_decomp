// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Endian: SYMBOLS(tesv-2013-map); the map has members of this name on other classes
// BSSystemMonitorMessageTargetInfo_15978c0: GUESS(low); the class of 0x1597870, the constructor just before this function
#pragma once

#include "BSSystemMonitorMessageTargetInfo_1597870.h"
#include "BSSystemMonitorMessage_1597800.h"

// The merged BSSystemMonitorMessageTargetInfo lacks this function.
class BSSystemMonitorMessageTargetInfo_15978c0 : public BSSystemMonitorMessageTargetInfo
{
public:
    void Endian();
};
