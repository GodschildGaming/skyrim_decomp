// Source exposure: mixed (binary-analysis of the pinned image listing; through the included header, FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the shape follows the matched twin 0x28e3b0.
// SPDX-License-Identifier: CC0-1.0
// 0x78eca0 Owner_78eca0::DeletePayload
// CI hash: 0x78eca0 ?DeletePayload@Owner_78eca0@@QEAAXXZ
// Adapted bodies: Owner_78eca0::DeletePayload, from its twin 0x28e3b0 (reconstruction/unmapped/support/Obj28e3b0.cpp)
#include "Owner_78eca0.h"

// Deletes the payload in allocation context 0x68 and forgets it.
void Owner_78eca0::DeletePayload()
{
    AutoMemContext context(0x68);
    if (payload) {
        delete payload;
        payload = nullptr;
    }
}
