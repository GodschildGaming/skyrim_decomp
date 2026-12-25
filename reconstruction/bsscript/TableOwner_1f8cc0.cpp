// Source exposure: mixed (the pinned image listing; names from the 2013 linker map symbol file and community declarations through Key1fd7f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1f8cc0 TableOwner_1f8cc0::~TableOwner_1f8cc0
// CI hash: 0x1f8cc0 ??1TableOwner_1f8cc0@@QEAA@XZ
// Adapted bodies: none.
#include "TableOwner_1f8cc0.h"

// Destroys the entries first, then gives the memory of the table back.
TableOwner_1f8cc0::~TableOwner_1f8cc0()
{
    table.ClearEachImpl(DestroyEntry1fd7f0, false);
}
