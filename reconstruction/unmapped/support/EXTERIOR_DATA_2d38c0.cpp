// Source exposure: mixed (community headers through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d38c0 EXTERIOR_DATA::`scalar deleting destructor'
// CI hash: 0x2d38c0 ??_GEXTERIOR_DATA@@QEAAPEAXI@Z
// Adapted bodies: none.
#include "EXTERIOR_DATA_2d38c0.h"

// Frees the buffer and deletes the list.
EXTERIOR_DATA::~EXTERIOR_DATA()
{
    delete buffer;
    delete list;
}

// emission helper, not compared
void DeleteExteriorData(EXTERIOR_DATA* a_data)
{
    delete a_data;
}
