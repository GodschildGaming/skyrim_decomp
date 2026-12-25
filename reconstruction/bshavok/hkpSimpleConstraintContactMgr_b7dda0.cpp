// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7dda0 hkpSimpleConstraintContactMgr::CalcContentStatistics
// CI hash: 0xb7dda0 ?CalcContentStatistics@hkpSimpleConstraintContactMgr@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkpSimpleConstraintContactMgr_b7dda0.h"

// Reports the atom with the contact points and the list of their ids.
void hkpSimpleConstraintContactMgr::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    a_collector->BeginObject(g_contactManagerName, a_class);
    a_collector->AddClassObject(g_contactAtomName, atom, atom->sizeOfAllAtoms, 0);
    AddArray(a_collector, g_contactIdsName, contactIds);
    a_collector->EndObject();
}
