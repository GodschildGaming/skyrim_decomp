// Source exposure: mixed (the pinned image listing and its run-time type information; names from the 2013 linker map).
// Code origin: written from the pinned image listing after the unit of 0x840f0, which has the same form.
// SPDX-License-Identifier: CC0-1.0
// pTypeCheckLocation: SYMBOLS(tesv-2013-map)
#pragma once
#include "BGSPackageDataTypeCheck.h"
#include "BGSProcedureParamInfo.h"

// Checks a location given by a reference. The parameter table of the pursue procedure, filled by 0x840b0, reads it.
extern const BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataRef>* pTypeCheckLocation;
