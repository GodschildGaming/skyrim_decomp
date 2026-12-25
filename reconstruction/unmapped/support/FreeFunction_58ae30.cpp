// 0x58ae30 Function58ae30
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_58ae30.h"

// Opens a session for input->path20, updates its mode if needed, optionally performs an extra flush, and commits the session.
// NOTE: original function does not check input for null.
void Function58ae30(Input_58ae30* input, std::uint8_t mode, bool extraFlush)
{
    Session_58ae30 session(input->path20 != nullptr ? input->path20 : g_emptyString_58ae30);
    if (session.IsOpen()) {
        if (session.modeDE != mode) {
            session.SetMode(mode);
            session.FlushA(0u);
        }
        if (extraFlush) {
            session.FlushB(0u);
        }
        Commit_58ae30(&session);
    }
}
