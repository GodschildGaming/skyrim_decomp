// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x125d6f0 Owner125d6f0::AddNameIfMissing
// Adapted bodies: none.
// CI hash: 0x125d6f0 ?AddNameIfMissing@Owner125d6f0@@QEAAXPEBD@Z
#include "Owner125d6f0_125d6f0.h"

#include <cstring>

// Does nothing for a null or empty name; otherwise passes the name to Callee1447d0 unless an entry already has it (compared ignoring case).
void Owner125d6f0::AddNameIfMissing(const char* a_name)
{
    if (a_name && *a_name) {
        for (NameEntry125d6f0* it = names1e0.begin(); it != names1e0.end(); ++it) {
            const char* name = it->text;
            if (!name) {
                name = "";
            }
            if (_stricmp(name, a_name) == 0) {
                return;
            }
        }
        names1e0.Callee1447d0(a_name);
    }
}
