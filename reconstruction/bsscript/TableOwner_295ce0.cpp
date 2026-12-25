// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community declarations through Key297aa0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x295ce0 TableOwner_295ce0::~TableOwner_295ce0
// CI hash: 0x295ce0 ??1TableOwner_295ce0@@QEAA@XZ
// Adapted bodies: none.
#include "TableOwner_295ce0.h"

// Destroys the entries first, then gives the memory of the table back.
TableOwner_295ce0::~TableOwner_295ce0()
{
    table.ClearEachImpl(DestroyEntry297aa0, false);
}
