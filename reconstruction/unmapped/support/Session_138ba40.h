// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Session_138ba40, SessionBase_138ba40: GUESS(low) STANDIN; an object that is stopped before it is taken apart
// Delete_138ba40, FreeMemory_138ba40, a_object, a_memory: GUESS(low)
// Obj14189b0, Function14189b0, g_allocator3356368: from the included headers, labelled there
// Use: GUESS(low); the image holds this code twice, and the number tells the two copies apart
#pragma once

#include "Allocator3356368.h"
#include "Obj14189b0.h"

class SessionBase_138ba40 : public Obj14189b0
{
public:
    ~SessionBase_138ba40();  // callee at 0x14188c0
};

class Session_138ba40 : public SessionBase_138ba40
{
public:
    // Runs the last step of the session.
    ~Session_138ba40() { Function14189b0(); }
};
