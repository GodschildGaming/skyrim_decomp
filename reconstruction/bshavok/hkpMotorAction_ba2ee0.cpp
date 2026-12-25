// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpAction_ba29d0.h and hkpCdBody_b3fce0.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba2ee0 hkpMotorAction::Clone
// CI hash: 0xba2ee0 ?Clone@hkpMotorAction@@UEBAPEAVhkpAction@@AEBU?$hkArray@PEAVhkpEntity@@@@AEBU?$hkArray@PEAVhkpPhantom@@@@@Z
// Adapted bodies: none.
#include "hkpMotorAction_ba2ee0.h"

// The same action for other bodies; null when the number of bodies does not fit.
hkpAction* hkpMotorAction::Clone(const hkArray<hkpEntity*>& a_newEntities, const hkArray<hkpPhantom*>& a_newPhantoms) const
{
    if (a_newEntities._size != 1) {
        return nullptr;
    }
    if (a_newPhantoms._size != 0) {
        return nullptr;
    }
    auto* action = new hkpMotorAction(static_cast<hkpRigidBody*>(a_newEntities._data[0]), axis, unk50, unk54);
    action->unk58 = unk58;
    action->userData = userData;
    return action;
}
