// Source exposure: mixed (target listing; permitted sibling reconstruction).
// Code origin: adapted Fallout 4 table-clearing body and target-checked declarations.
// Adapted bodies: BSAttachTechniques::KillAll and table clearing from the cited CC0 sibling.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cc0000_0_o2.cpp:1145
// BSAttachTechniques, BSAttachTechnique, BSFixedString, KillAll: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// 0xfe0350 BSAttachTechniques::KillAll
#include "FreeFunction_fe0350.h"

// Clears and destroys occupied technique entries while retaining the allocation.
void BSAttachTechniques::KillAll()
{
    if (g_techniques.entries)
    {
        unsigned remaining = g_techniques.capacity;
        if (remaining)
        {
            TechniqueEntry* following = g_techniques.entries + 1;
            do
            {
                --remaining;
                TechniqueEntry& entry = following[-1];
                if (entry.next)
                {
                    ReleaseTechnique(entry.key, entry.value);
                    entry.next = nullptr;
                    entry.~TechniqueEntry();
                }
                ++following;
            } while (remaining);
        }
    }
    else
    {
        g_techniques.capacity = 0;
    }
    g_techniques.freeCount = g_techniques.capacity;
    g_techniques.lastFree = g_techniques.capacity;
}
