// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: written from the pinned image listing; the form follows the matched 0x2f97c0 (reconstruction/bshavok/hkpShape.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3fe7d0 HavokStreambufWriter::~HavokStreambufWriter
// CI hash: 0x3fe7d0 ??_GHavokStreambufWriter@@UEAAPEAXI@Z
// Adapted bodies: the class form with its tagged deallocation, from reconstruction/bshavok/hkpShape.h (MIT).
#include "HavokStreambufWriter_3fe7d0.h"

// Not compared: defined so that the compiler emits the virtual table and, beside it, the deleting destructor that is compared.
HavokStreambufWriter::HavokStreambufWriter()
{
}

// Flushes the writer; the inlined base destructors leave only the outermost base's table.
HavokStreambufWriter::~HavokStreambufWriter()
{
    Flush();
}
