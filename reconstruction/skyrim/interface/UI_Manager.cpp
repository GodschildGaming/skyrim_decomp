// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15ee420 UI_Manager::ShowPage
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15ee420 ?ShowPage@UI_Manager@@QEAAXHPEAX_N@Z
#include "UI_Manager.h"

// Shows a page about one thing.
void UI_Manager::ShowPage(std::int32_t a_page, void* a_subject, bool a_back)
{
    std::vector<void*> subjects;
    subjects.push_back(a_subject);
    ShowPage(a_page, subjects, a_back);
}
