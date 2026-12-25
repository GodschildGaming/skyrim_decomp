// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b8890 CustomActorPackageData::~CustomActorPackageData
// 0x7b8cb0 CustomActorPackageData::`scalar deleting destructor'
// CI hash: 0x7b8890 ??1CustomActorPackageData@@UEAA@XZ
// CI hash: 0x7b8cb0 ??_GCustomActorPackageData@@UEAAPEAXI@Z
#include "CustomActorPackageData_7b8cb0.h"

CustomActorPackageData::~CustomActorPackageData()
{
    if (PooledState45d070* held = unk20) {
        const void* const& kind = held->GetKind();
        StatePool45d070* pool = StatePools45d070::Get45adc0()->Find45d070(kind);
        if (pool) {
            pool->Give(held);
        }
    }
    unk20 = nullptr;
}
