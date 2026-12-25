// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e6280 TESRace_3e6280::Function3e6280
// CI hash: 0x3e6280 ?Function3e6280@TESRace_3e6280@@QEBA_NPEBVBGSMovementType_3e6280@@PEAUMovementTypeData_3e6280@@@Z
// Adapted bodies: none
#include "TESRace_3e6280.h"

// The name and the thresholds always come from the movement type.
bool TESRace_3e6280::Function3e6280(const BGSMovementType_3e6280* a_movementType, MovementTypeData_3e6280* a_data) const
{
    const bool hasType = a_movementType != nullptr;
    if (a_movementType) {
        a_data->typeName = a_movementType->movementData.typeName;
        a_data->thresholds = a_movementType->movementData.thresholds;

        SpeedData_3e6280& speeds = a_data->defaultData;
        bool found = false;
        for (std::uint32_t i = 0; i < raceSpeeds.size && !found; ++i) {
            if (raceSpeeds.entries[i].movementType == a_movementType) {
                speeds = raceSpeeds.entries[i].data;
                found = true;
            }
        }
        if (!found) {
            speeds = a_movementType->movementData.defaultData;
        }
    }
    return hasType;
}
