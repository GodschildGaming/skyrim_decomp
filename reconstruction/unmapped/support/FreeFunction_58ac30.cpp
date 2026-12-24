// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x58ac30 Function58ac30
// Adapted bodies: none.
#include "FreeFunction_58ac30.h"

// Persist the active flag only when the named session opens successfully.
void Function58ac30(Settings_58ac30* settings, bool active)
{
    Session_58ac30 session(Name_58ac30(settings->name ? settings->name : Default_58ac30));
    if (session.valid()) {
        settings->active = active;
        session.update(active);
        session.save();
    }
}
