// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling source).
// Code origin: original reconstruction from the pinned image listing; the value set follows the matched 0xffed90 (reconstruction/gamebryo/nimain/BSInvMarker_ffed90.cpp), the stream helpers see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xffeb50 BSInvMarker::Values::Load
// 0xffec40 BSInvMarker::Values::Save
// Adapted bodies: NiBinaryStream::ReadValue and NiBinaryStream::WriteValue, treated as adapted: they have the shape of the stream value helpers in the sibling file cited in the header (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0).
// CI hash: 0xffeb50 ?Load@Values@BSInvMarker@@QEAAXAEAVNiStream@@@Z
// CI hash: 0xffec40 ?Save@Values@BSInvMarker@@QEBAXAEAVNiStream@@@Z
#include "BSInvMarker_ffeb50.h"

// Reads the three rotations and then the zoom.
void BSInvMarker::Values::Load(NiStream& a_stream)
{
    a_stream.iStr->ReadValue(rotationX);
    a_stream.iStr->ReadValue(rotationY);
    a_stream.iStr->ReadValue(rotationZ);
    a_stream.iStr->ReadValue(zoom);
}

// Writes the three rotations and then the zoom.
void BSInvMarker::Values::Save(NiStream& a_stream) const
{
    a_stream.oStr->WriteValue(rotationX);
    a_stream.oStr->WriteValue(rotationY);
    a_stream.oStr->WriteValue(rotationZ);
    a_stream.oStr->WriteValue(zoom);
}
