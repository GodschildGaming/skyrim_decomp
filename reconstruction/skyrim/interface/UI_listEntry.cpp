// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1624df0 UI_listEntry::UpdateContent
// Adapted bodies: CreationsString::CreationsString(const CreationsString&) and CreationsString::c_str, through CreationsString.h, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 and :192, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x1624df0 ?UpdateContent@UI_listEntry@@QEAAXPEAVCreationInfo@@@Z
#include "UI_listEntry.h"

#include "UI_ScrollingList.h"

// Takes the new state of the content when it is the content this tile shows.
void UI_listEntry::UpdateContent(CreationInfo* a_content)
{
    if (content && content->HasId(a_content->contentId)) {
        content = a_content;
        Refresh();
    }
}
