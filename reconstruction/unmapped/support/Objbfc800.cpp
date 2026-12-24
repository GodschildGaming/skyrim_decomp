// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbfc800 Objbfc800::ResetTable
// CI hash: 0xbfc800 ?ResetTable@Objbfc800@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#include "Objbfc800.h"

// Invalidates all entries of the table and sets its count to zero.
void Objbfc800::ResetTable()
{
    table.Reset();
}
