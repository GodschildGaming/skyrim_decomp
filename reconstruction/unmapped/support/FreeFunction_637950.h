// Source exposure: mixed (through the included header, CrashLogger PDB names, sibling sources and run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the buffer, the file and the context come from the merged header.
// SPDX-License-Identifier: CC0-1.0
// ReadSaveBlock637950, a_buffer, a_saveFile, a_size: GUESS(low); a member of the buffer class in the image, whose merged header does not declare it
#pragma once

#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_6378a0.h"

void ReadSaveBlock637950(BGSLoadGameBuffer* a_buffer, Win32FileType* a_saveFile, std::uint32_t a_size);  // compared: 0x637950
