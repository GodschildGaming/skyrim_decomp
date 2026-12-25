// Source exposure: mixed (CrashLogger PDB names and layout; the sibling decompilation through the merged unit; community declarations through an included shared header; the pinned image listing).
// Code origin: original declarations from the pinned image listing; the base comes from hkpEntity_b4ae50.h (the same change).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity_b4aca0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged hkpEntity stops before the member at 0x2B8
// NewExtendedListeners, RemoveEntityListener, a_listener: GUESS(low); the function is named after the list it clears a slot in (CrashLogger: hkpRigidBody::sub_140A6C3E0)
#pragma once

#include "bshavok/hkReferencedObjectInlineView.h"
#include "bshavok/hkpEntity_b4ae50.h"

// The extended listeners as the first use builds them: both lists empty, on the thread's Havok heap.
struct NewExtendedListeners : public ExtendedListeners_b4ae50
{
    NewExtendedListeners()
    {
        activationListeners.m_data = nullptr;
        activationListeners.m_size = 0;
        activationListeners.m_capacityAndFlags = 0x8000;
        entityListeners.m_data = nullptr;
        entityListeners.m_size = 0;
        entityListeners.m_capacityAndFlags = 0x8000;
    }

    static void* operator new(std::size_t a_size) { return hkReferencedObjectInlineView::AllocateBlock(a_size); }
    static void operator delete(void* a_ptr, std::size_t a_size);
};

struct hkpEntity_b4aca0 : public hkpEntity_b4ae50
{
    void RemoveEntityListener(hkpEntityListener* a_listener);  // compared: 0xb4aca0
};
