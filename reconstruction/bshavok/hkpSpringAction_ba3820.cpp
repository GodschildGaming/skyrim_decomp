// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba3820 hkpSpringAction::Clone
// CI hash: 0xba3820 ?Clone@hkpSpringAction@@UEBAPEAVhkpAction@@AEBU?$hkArray@PEAVhkpEntity@@@@AEBU?$hkArray@PEAVhkpPhantom@@@@@Z
// Adapted bodies: none.
#include "hkpSpringAction_ba3820.h"

// The same action for other bodies; null when the number of bodies does not fit.
hkpAction* hkpSpringAction::Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const
{
    if (a_newEntities._size != 2) {
        return nullptr;
    }
    if (a_newPhantoms._size != 0) {
        return nullptr;
    }
    auto* action = new hkpSpringAction(static_cast<hkpRigidBody*>(a_newEntities._data[0]), static_cast<hkpRigidBody*>(a_newEntities._data[1]), userData);
    action->unk50 = unk50;
    action->unk60 = unk60;
    action->unk70 = unk70;
    action->unk74 = unk74;
    action->unk78 = unk78;
    action->unk7C = unk7C;
    action->unk7D = unk7D;
    return action;
}
