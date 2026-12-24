// Source exposure: mixed (the pinned image listing; CrashLogger layout header; CrashLogger PDB names labelled below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStreamLoader_f55880, Load, Extract, LoadFromFile_f55880: GUESS(low) STANDIN
#pragma once

#include "generated/crashlogger_pdb/types/NiStream.h"

// The generated NiStream only has data members. This class adds the constructor, the destructor and the two loading
// calls of the stream; it stands in for the full class.
// No data members: partial view of NiStreamLoader_f55880.
class NiStreamLoader_f55880 : public NiStream
{
public:
    NiStreamLoader_f55880();
    ~NiStreamLoader_f55880();

    bool Load(const char* a_path);
    bool Extract(void* a_out);
};

bool LoadFromFile_f55880(const char* a_path, void* a_out);
