// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through FixedVectorOf_12a1a60.h; function boundaries from CrashLogger's PDB through ServiceRequest.h).
// Code origin: written from the pinned image listing; the node list is adapted from the merged unit for 0x13e7cb0 (unmapped/support/FreeFunction_13e7cb0), whose function has the same form.
// Adapted bodies: the node list's destructor, begin and end, and the form of the function body, from unmapped/support/FreeFunction_13e7cb0.h and .cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e8880 ReadJsonArray_13e8880<CatalogRecord13e8880, 8>
// CI hash: 0x13e8880 ??$ReadJsonArray_13e8880@UCatalogRecord13e8880@@$07@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AXPEBUConfigNode@@PEAUCatalogRecord13e8880@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZAEAU?$Records13e8880@UCatalogRecord13e8880@@$07@@_N8@Z
// 0x13e9450 ReadJsonArray_13e8880<Record13e9450, 9>
// CI hash: 0x13e9450 ??$ReadJsonArray_13e8880@URecord13e9450@@$08@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AXPEBUConfigNode@@PEAURecord13e9450@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZAEAU?$Records13e8880@URecord13e9450@@$08@@_N8@Z
// 0x1438050 ReadJsonArray_13e8880<Record1438050, 10>
// CI hash: 0x1438050 ??$ReadJsonArray_13e8880@URecord1438050@@$09@@YA_NPEAUJsonFieldExtractors1JsonReader@@PEBDP6AXPEBUConfigNode@@PEAURecord1438050@@PEAUJsonFieldExtractors1JsonErrorState@@PEAUJsonFieldExtractors1JsonErrorBuf@@@ZAEAU?$Records13e8880@URecord1438050@@$09@@_N8@Z
#include "FreeFunction_13e8880.h"

// 0x13e8880
// Reads an array of catalog records, with room for eight in place.
template bool ReadJsonArray_13e8880<CatalogRecord13e8880, 8>(JsonFieldExtractors1JsonReader*, const char*, Convert13e8880<CatalogRecord13e8880>, Records13e8880<CatalogRecord13e8880, 8>&, bool, bool);

// 0x13e9450
// Reads an array of eight-byte records, with room for nine in place.
template bool ReadJsonArray_13e8880<Record13e9450, 9>(JsonFieldExtractors1JsonReader*, const char*, Convert13e8880<Record13e9450>, Records13e8880<Record13e9450, 9>&, bool, bool);

// 0x1438050
// Reads an array of eight-byte records, with room for ten in place.
template bool ReadJsonArray_13e8880<Record1438050, 10>(JsonFieldExtractors1JsonReader*, const char*, Convert13e8880<Record1438050>, Records13e8880<Record1438050, 10>&, bool, bool);
