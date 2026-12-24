// Source exposure: mixed (community declarations, CrashLogger PDB names through repo units, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x258c00 TESRegionObjectList::Contains
// CI hash: 0x258c00 ?Contains@TESRegionObjectList@@QEAA_NPEAVTESRegionObject@@_N1@Z
// Adapted bodies: none
#include "TESRegionObjectList_258c00.h"

// True when the object is in this list, or in a child list that the two switches let the search enter:
// every child list, or those of objects with a texture source whose form is a land texture. The walk
// that enters child lists stops at the first empty node. A null object is never found.
bool TESRegionObjectList::Contains(TESRegionObject* a_object, bool a_searchAll, bool a_searchTextures)
{
    if (a_object)
    {
        if (Find(a_object))
        {
            return true;
        }
        if (a_searchAll || a_searchTextures)
        {
            for (RegionObjectNode* node = this; node && node->m_item; node = node->m_pkNext)
            {
                if (a_searchAll || (a_searchTextures && node->m_item->GetTextureSource() && node->m_item->form && dynamic_cast<TESLandTexture*>(node->m_item->form)))
                {
                    TESRegionObjectList* children = node->m_item->children;
                    if (children->Contains(a_object, a_searchAll, a_searchTextures))
                    {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
