// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x161a700 UI_ScrollingList::Draw
// 0x161a8d0 UI_ScrollingList::SetFocus
// 0x161b300 UI_ScrollingList::MoveTo
// 0x161bb80 UI_ScrollingList::UpdateContent
// kScreenWidth, kRowDown, kRowUp: GUESS(low)
// Adapted bodies: CreationsString::CreationsString(const CreationsString&) and CreationsString::c_str, through CreationsString.h, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 and :192, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x161a700 ?Draw@UI_ScrollingList@@UEAAXXZ
// CI hash: 0x161a8d0 ?SetFocus@UI_ScrollingList@@UEAAX_N@Z
// CI hash: 0x161b300 ?MoveTo@UI_ScrollingList@@UEAAXM@Z
// CI hash: 0x161bb80 ?UpdateContent@UI_ScrollingList@@QEAAXPEAVCreationInfo@@@Z
#include "UI_ScrollingList.h"

#include "PictureList.h"

namespace
{
    constexpr float kScreenWidth = 3840.0f;
    // A row sits this far below the place it is given, and its bounds reach this far above it.
    constexpr float kRowDown = 400.0f;
    constexpr float kRowUp = 600.0f;
}

// Draws the heading and the tiles, all but the selected one of a row with the focus. An empty page shows a picture.
void UI_ScrollingList::Draw()
{
    if (visible) {
        if (static_cast<std::int32_t>(entries.size()) > 0) {
            heading->Draw();
            for (std::int32_t i = 0; i < static_cast<std::int32_t>(entries.size()); ++i) {
                if (!isRow || i != selected || !focused) {
                    entries[i]->Draw();
                }
            }
        } else if (!isRow) {
            PictureList::Draw(bounds, PictureList::Find(PictureList::kPicture_8));
        }
    }
}

// Lights the arrows and the selected tile, or puts them out.
void UI_ScrollingList::SetFocus(bool a_focus)
{
    focused = a_focus;
    back->Highlight(a_focus);
    on->Highlight(a_focus);
    SetEntryFocus(selected, a_focus);
}

// Moves the list to another height and keeps its own height.
void UI_ScrollingList::MoveTo(float a_top)
{
    top = a_top;
    if (!isRow) {
        top += kRowDown;
        bounds.Set(0.0f, top - kRowUp, kScreenWidth, bounds.Height() + top - kRowUp);
    } else {
        bounds.Set(0.0f, top, kScreenWidth, bounds.Height() + top);
    }
}

// Gives every tile that shows this piece of content the new state of it.
void UI_ScrollingList::UpdateContent(CreationInfo* a_content)
{
    for (std::size_t i = 0; i < entries.size(); ++i) {
        UI_listEntry* entry = entries[i];
        if (entry->content && entry->content->HasId(a_content->contentId)) {
            entry->content = a_content;
            entry->Refresh();
        }
    }
}
