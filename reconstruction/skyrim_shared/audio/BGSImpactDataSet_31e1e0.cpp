// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_c_f4.cpp:211
// 0x31e1e0 BGSImpactDataSet::CreateDefaultImpactDataSet
// CI hash: 0x31e1e0 ?CreateDefaultImpactDataSet@BGSImpactDataSet@@SAXXZ
// Adapted bodies: BGSImpactDataSet::CreateDefaultImpactDataSet from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSImpactDataSet_31e1e0.h"

// Finds the default impact data set, and makes one with the reserved form ID when the plugins have none.
void BGSImpactDataSet::CreateDefaultImpactDataSet()
{
    ScopedCtx_147420 context(kFormMemoryContext);
    g_defaultImpactDataSet31df608 = dynamic_cast<BGSImpactDataSet*>(LookupFormByID(kDefaultImpactDataSetID));
    if (!g_defaultImpactDataSet31df608) {
        g_defaultImpactDataSet31df608 = new BGSImpactDataSet;
        g_defaultImpactDataSet31df608->SetFormID(kDefaultImpactDataSetID, true);
        g_defaultImpactDataSet31df608->SetFormEditorID(g_text1831b40);
        AddFormToDataHandler(TESDataHandler::singleton, g_defaultImpactDataSet31df608);
    }
}
