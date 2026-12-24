// Source exposure: mixed (another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x7385d0 Obj7385d0::LoadGame
// CI hash: 0x7385d0 ?LoadGame@Obj7385d0@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "Obj7385d0.h"

// Reads the two saved fields in the order they were written.
void Obj7385d0::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&unk00, sizeof(unk00), sizeof(unk00));
    a_buffer->LoadDataEndian(&unk04, sizeof(unk04), sizeof(unk04));
}
