// Source exposure: mixed (the pinned image listing; through an included header, community headers and Fallout 4 PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12b8300 EntryList12b8300::Contains
// CI hash: 0x12b8300 ?Contains@EntryList12b8300@@QEBA_NVOwner125ad10@@@Z
// Adapted bodies: none
#include "EntryList12b8300.h"

// The text itself, or the empty text when there is none.
static inline const char* GetText(const Function_10d6a0& a_text)
{
    return a_text.ptr ? static_cast<const char*>(a_text.ptr) : "";
}

// Compares two texts without regard to case. A missing left text is the same as an empty one; a missing right text
// is only equal to a missing left one. This is the general comparison; the caller below never passes a missing right text.
static inline bool SameText(const Function_10d6a0& a_left, const char* a_right)
{
    const char* const left = GetText(a_left);
    if (a_right) {
        if (_stricmp(left, a_right) == 0) {
            return true;
        }
    } else if (!a_left.ptr) {
        return true;
    }
    return false;
}

// True when an entry has the text and the kind of the key. An empty list contains every key.
bool EntryList12b8300::Contains(Owner125ad10 a_key) const
{
    if (entries.size > 0) {
        for (const Entry12b8300& entry : entries) {
            if (SameText(a_key.unk08, GetText(entry.text)) &&
                static_cast<std::int32_t>(a_key.unk00) == entry.kind) {
                return true;
            }
        }
        return false;
    }
    return true;
}
