// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included shared headers; Fallout 4 symbol-file names and layout hints).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkDataWorldDict_c5b960: STANDIN EXE_RTTI; hkDataWorldDict, whose merged declaration (hkDataWorldDict_c5bd30.h) has no virtual table and a tracker that cannot be deleted
// ObjectTracker, m_tracker: SYMBOLS(fo4-pdb)
// unk00, a_ptr, a_size, router: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

// Holds a set of loaded objects by name and class.
class hkDataWorldDict_c5b960 : public hkReferencedObjectInlineView
{
public:
    // Keeps the objects; it comes from the heap of the calling thread's memory router.
    class ObjectTracker
    {
    public:
        ~ObjectTracker();  // callee at 0xc5cfd0, declared only

        // Gives the block back to the heap it came from.
        static void operator delete(void* a_ptr, std::size_t a_size)
        {
            auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
            router->allocator58->BlockFree(a_ptr, static_cast<std::int32_t>(a_size));
        }

        std::uint64_t unk00[26];  // 00
    };
    static_assert(sizeof(ObjectTracker) == 0xD0, "the size the delete frees");

    ~hkDataWorldDict_c5b960() override;  // compared: 0xc5b960

    ObjectTracker* m_tracker;  // 10
};
static_assert(offsetof(hkDataWorldDict_c5b960, m_tracker) == 0x10, "m_tracker offset");
