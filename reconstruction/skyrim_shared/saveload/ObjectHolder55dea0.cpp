// Source exposure: mixed (community declarations; through BGSSaveGameBuffer.h, CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x55dea0 ObjectHolder55dea0::Save
// CI hash: 0x55dea0 ?Save@ObjectHolder55dea0@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "ObjectHolder55dea0.h"

// Writes the held object, then the form it names; an empty holder writes no form.
void ObjectHolder55dea0::Save(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveData(object);
    a_buffer->SaveForm(object ? object->form : nullptr, 0);
}
