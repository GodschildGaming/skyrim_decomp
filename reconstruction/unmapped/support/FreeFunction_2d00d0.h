// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RemoveReferences2d00d0, VisitReferences2cf840, a_cell, a_filter: GUESS(low)
// TESObjectCELL and the types of its reference table: declared in the included header
#pragma once

#include "TESObjectCELL_2dbec0.h"

// Goes over the references of a cell and collects the ones to remove.
void VisitReferences2cf840(CellTable* a_table, CellCallback* a_callback);  // callee at 0x2cf840

// Removes the references that the visit collects. Gives the result of the visit.
unsigned RemoveReferences2d00d0(TESObjectCELL* a_cell, void* a_filter);
