// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x16129d0 InfiniteList::Remove
// 0x1612b50 InfiniteList::SetContent
// 0x1612bb0 InfiniteList::AddContent
// 0x1613020 InfiniteList::Select
// Adapted bodies: none
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x16129d0 ?Remove@InfiniteList@@QEAAX_K0@Z
// CI hash: 0x1612b50 ?SetContent@InfiniteList@@QEAAXHPEAVCreationInfo@@@Z
// CI hash: 0x1612bb0 ?AddContent@InfiniteList@@QEAAXPEAVCreationInfo@@@Z
// CI hash: 0x1613020 ?Select@InfiniteList@@QEAAXHH@Z
#include "InfiniteList.h"

#include "HostValue.h"

// Removes the tiles from the first number up to the last one, which stays.
void InfiniteList::Remove(std::size_t a_first, std::size_t a_last)
{
    if (a_first <= a_last && a_first < entries.size() && a_last <= entries.size()) {
        SetFocus(selected, false);
        for (std::size_t i = a_last; i > a_first; --i) {
            RemoveChild(entries[a_first]);
            delete entries[a_first];
            entries.erase(entries.begin() + a_first);
        }
        if (static_cast<std::size_t>(static_cast<std::int32_t>(a_first)) >= entries.size()) {
            Select(static_cast<std::int32_t>(entries.size()) - 1);
        }
    }
}

// Shows another piece of content in one of the tiles, which is brought up to date twice.
void InfiniteList::SetContent(std::int32_t a_index, CreationInfo* a_content)
{
    if (a_index >= 0 && static_cast<std::size_t>(a_index) < entries.size()) {
        entries[a_index]->SetContent(a_content);
        entries[a_index]->Refresh();
    }
}

// Adds a tile for a piece of content.
void InfiniteList::AddContent(CreationInfo* a_content)
{
    UI_listEntry* entry = new UI_listEntry(this, a_content);
    entry->Refresh();
    entries.push_back(entry);
}

// Moves the focus to the tile at a place. The numbers are compared as floats, as in the original.
void InfiniteList::Select(std::int32_t a_column, std::int32_t a_row)
{
    const std::int32_t index = a_column + a_row * kColumns;
    if (static_cast<float>(index) != static_cast<float>(selected) &&
        static_cast<float>(index) < static_cast<float>(entries.size())) {
        SetFocus(selected, false);
        row = a_row;
        column = a_column;
        selected = index;
        SendHostEvent(kHostEvent_PlaySound, kFocusSound);
        SetFocus(selected, true);
    }
}
