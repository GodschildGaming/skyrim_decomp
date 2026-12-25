// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BGSSaveGameBuffer_8a6320.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8a6310 Obj8a6310::Function8a6310
// CI hash: 0x8a6310 ?Function8a6310@Obj8a6310@@SAXPEAVBGSSaveGameBuffer@@AEBQEAVTESForm@@@Z
// Adapted bodies: none.
#include "Obj8a6310.h"

// Saves a form that is given by reference.
void Obj8a6310::Function8a6310(BGSSaveGameBuffer* a_buffer, TESForm* const& a_form)
{
    a_buffer->SaveForm(a_form, false);
}
