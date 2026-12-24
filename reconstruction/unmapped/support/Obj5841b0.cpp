// Source exposure: mixed (community declarations, through a shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5841b0 Obj5841b0::HasName
// CI hash: 0x5841b0 ?HasName@Obj5841b0@@QEAA_NPEBD@Z
// Adapted bodies: none
#include "Obj5841b0.h"

// Tells whether one of the names equals the given text, ignoring case. Without a text it looks for a name that
// has no buffer.
bool Obj5841b0::HasName(const char* a_name)
{
    for (auto name = names.begin(); name != names.end(); ++name) {
        const char* current = name->_data ? name->_data : "";
        if (a_name) {
            if (_stricmp(current, a_name) == 0) {
                return true;
            }
        } else if (!name->_data) {
            return true;
        }
    }
    return false;
}
