// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record type comes from the included merged header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c9a40 Function1c9a40
// Adapted bodies: none
#include "FreeFunction_1c9a40.h"

#include <cstdlib>

// Swaps the byte order of every field of a record header.
void Function1c9a40(FORM* a_record)
{
    a_record->form = _byteswap_ulong(a_record->form);  // reverse the bytes of the field
    a_record->length = _byteswap_ulong(a_record->length);  // reverse the bytes of the field
    a_record->flags = _byteswap_ulong(a_record->flags);  // reverse the bytes of the field
    a_record->formID = _byteswap_ulong(a_record->formID);  // reverse the bytes of the field
    a_record->versionControl = _byteswap_ulong(a_record->versionControl);  // reverse the bytes of the field
    a_record->formVersion = _byteswap_ushort(a_record->formVersion);  // reverse the bytes of the field
    a_record->vcVersion = _byteswap_ushort(a_record->vcVersion);  // reverse the bytes of the field
}
