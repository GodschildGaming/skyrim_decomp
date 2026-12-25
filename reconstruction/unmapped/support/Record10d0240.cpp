// Source exposure: mixed (through FreeFunction_11040e0.h, names, declarations and bodies from the sibling decompilations momusdigital/f3_decomp and momusdigital/fnv_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; it calls the stream helpers of FreeFunction_11040e0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10d0240 Record10d0240::SaveBinary
// CI hash: 0x10d0240 ?SaveBinary@Record10d0240@@QEAAXAEAUNiStream11040e0@@@Z
// 0x10cfe30 Record10cfe30::SaveBinary
// CI hash: 0x10cfe30 ?SaveBinary@Record10cfe30@@QEAAXAEAUNiStream11040e0@@@Z
// Adapted bodies: none.
#include "Record10d0240.h"

// Writes the base part and then the record's own values to the stream.
void Record10d0240::SaveBinary(NiStream11040e0& a_stream)
{
    Function11040e0(a_stream, this);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, unk20);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, unk24);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, unk28);
}

// Writes the base part and then the record's own values to the stream.
void Record10cfe30::SaveBinary(NiStream11040e0& a_stream)
{
    Function11040e0(a_stream, this);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, unk20);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, unk24);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, unk28);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, unk2C);
}
