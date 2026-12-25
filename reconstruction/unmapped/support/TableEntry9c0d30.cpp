// Source exposure: mixed (the pinned image listing; through Object_11754d0.h, CommonLibSSE-NG declarations and names from the sibling declarations; community headers, CrashLogger names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c0d30 TableEntry9c0d30::Set
// CI hash: 0x9c0d30 ?Set@TableEntry9c0d30@@QEAAXPEAU1@AEBQEAXAEBUEntryValue9c0d30@@@Z
// Adapted bodies: none.
#include "TableEntry9c0d30.h"

// Fills an unused entry with copies of the key and the value and links it to the next entry of its chain.
void TableEntry9c0d30::Set(TableEntry9c0d30* a_next, void* const& a_key, const EntryValue9c0d30& a_value)
{
    key = a_key;
    new (&value) EntryValue9c0d30(a_value);
    next = a_next;
}
