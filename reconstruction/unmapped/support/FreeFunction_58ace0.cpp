// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x58ace0 Function58ace0
// Adapted bodies: none.
#include "FreeFunction_58ace0.h"

// Save the new setting and apply it if the named session is ready.
void Function58ace0(Source58ace0* source, bool enabled)
{
    source->enabled = enabled;
    Session58ace0 session(source->name ? source->name : emptyName58ace0);
    if (session.ready()) {
        session.apply(enabled);
        session.finish();
    }
}
