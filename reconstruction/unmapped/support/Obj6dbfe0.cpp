// Source exposure: mixed (the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6dbfe0 Obj6dbfe0::Function6dbfe0
// CI hash: 0x6dbfe0 ?Function6dbfe0@Obj6dbfe0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "Obj6dbfe0.h"

// Writes the number, the IDs of the two forms and the five single-byte values to the save game.
void Obj6dbfe0::Function6dbfe0(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveDataEndian(&unk08, sizeof(unk08), sizeof(unk08), 0);
    a_buffer->SaveFormID(form10, 0);
    a_buffer->SaveFormID(form18, 0);
    a_buffer->SaveDataEndian(&unk20, sizeof(unk20), sizeof(unk20), 0);
    a_buffer->SaveDataEndian(&unk21, sizeof(unk21), sizeof(unk21), 0);
    a_buffer->SaveDataEndian(&unk22, sizeof(unk22), sizeof(unk22), 0);
    a_buffer->SaveDataEndian(&unk23, sizeof(unk23), sizeof(unk23), 0);
    a_buffer->SaveDataEndian(&unk24, sizeof(unk24), sizeof(unk24), 0);
}
