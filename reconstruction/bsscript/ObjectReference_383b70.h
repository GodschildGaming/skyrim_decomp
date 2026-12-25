// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; a sibling symbol name through MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectReference_383b70, Release, a_object, a_memory, object: GUESS(low) STANDIN
// MemoryManager, MemoryManager::Instance, MemoryManager::Deallocate: from bscore/MemoryManager.h, labelled there
// Object: CRASHLOGGER_PDB(59818@2026.10.24)
// Object::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "../bscore/MemoryManager.h"

// A counted script object on the engine's heap.
class Object
{
public:
    ~Object();  // callee at 0x148e1a0

    // Gives the block back to the engine's heap.
    static void operator delete(void* a_memory)
    {
        MemoryManager::Instance().Deallocate(a_memory, false);
    }

    std::uint32_t DecRef();  // callee at 0x148ef60; hands out the new count
};

// Holds one reference to a script object.
class ObjectReference_383b70
{
public:
    ~ObjectReference_383b70();

    Object* object;  // 00

private:
    // The last reference deletes the object.
    static void Release(Object* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }
};
