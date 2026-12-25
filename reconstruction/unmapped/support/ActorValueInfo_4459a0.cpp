// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: the body of the merged unit for 0x446cb0 (unmapped/support/ActorValueInfo_446cb0.cpp), the deleting destructor of the same class, checked against this listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x4459a0 ActorValueInfo::~ActorValueInfo
// CI hash: 0x4459a0 ??1ActorValueInfo@@UEAA@XZ
// Adapted bodies: ActorValueInfo::~ActorValueInfo, from unmapped/support/ActorValueInfo_446cb0.cpp
#include "ActorValueInfo_4459a0.h"


// Release the owned data and destroy the entries collected from the source.
ActorValueInfo::~ActorValueInfo()
{
    if (data) {
        delete data;
        data = nullptr;
    }

    if (source) {
        ActorValueInfoCollection collector;
        auto& entries = collector.entries;
        source->collect(&collector);
        for (unsigned i = 0; i < entries.count; ++i) {
            delete entries.items[i];
        }
        source = nullptr;
    }
}
