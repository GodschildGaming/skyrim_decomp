// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// noTaskletMessage, TryLockObject: GUESS(low)
// a_object, a_stack: GUESS(low); parameters
#pragma once

#include "bsscript/CodeTasklet_14d16e0.h"
#include "bsscript/VirtualMachine_14b0e40.h"

// The complaint about a stack that is resumed without a tasklet.
extern const char noTaskletMessage[];  // rva: 0x1b2ad20

namespace BSScript
{
    // Locks a script object for a stack. Without an object there is nothing to wait for.
    inline bool TryLockObject(const BSTSmartPointer<Object>& a_object, const Stack* a_stack)
    {
        const BSTSmartPointer<Object> none;
        bool locked = true;
        if (a_object != none && !a_object->TryLockForRunning(a_stack)) {
            locked = false;
        }
        return locked;
    }
}
