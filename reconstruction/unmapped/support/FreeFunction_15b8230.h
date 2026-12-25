// Source exposure: mixed (CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LZ4_compressBound: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged FreeFunction_15aedb0.h
// Function15b8230, Function15b7f50, a_stream, a_source, a_target, a_sourceSize, a_targetCapacity: GUESS(low); an LZ4 streaming compressor by its size-bound callee, its own name is not known
#pragma once

#include "FreeFunction_15aedb0.h"

// Called but not reconstructed here (0x15b7f50); presumably the compressor, whose last argument limits the output.
int Function15b7f50(void* a_stream, const char* a_source, char* a_target, int a_sourceSize, int a_targetCapacity, int);

int Function15b8230(void* a_stream, const char* a_source, char* a_target, int a_sourceSize, int a_targetCapacity);  // compared: 0x15b8230
