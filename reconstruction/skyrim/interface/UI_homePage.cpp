// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15ff0a0 UI_homePage::UpdateContent
// Adapted bodies: CreationsString::CreationsString(const CreationsString&) and CreationsString::c_str, through CreationsString.h, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 and :192, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15ff0a0 ?UpdateContent@UI_homePage@@QEAAXPEAVCreationInfo@@@Z
#include "UI_homePage.h"

// Gives every tile that shows this piece of content the new state of it.
void UI_homePage::UpdateContent(CreationInfo* a_content)
{
    for (std::uint32_t i = 0; i < rows.size; ++i) {
        UI_ScrollingList* row = Row(i);
        for (std::size_t j = 0; j < row->entries.size(); ++j) {
            UI_listEntry* entry = row->entries[j];
            if (entry->content && entry->content->HasId(a_content->contentId)) {
                entry->SetContent(a_content);
            }
        }
    }
}
