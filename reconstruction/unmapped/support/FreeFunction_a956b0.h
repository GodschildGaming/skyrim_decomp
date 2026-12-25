// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the merged twin unmapped/support/Obj2d6b20.cpp (0x2d6b20); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScanTexta956b0, a_text, a_format: GUESS(low)
// Name: CRASHLOGGER_PDB(59818@2026.10.24); it calls this address sscanf, which the runtime header already defines, so the wrapper has a name of its own
#pragma once

// Reads values from a text as the format asks; returns how many were read.
int ScanTexta956b0(const char* a_text, const char* a_format, ...);  // compared: 0xa956b0
