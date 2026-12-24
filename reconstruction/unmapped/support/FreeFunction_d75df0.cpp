// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd75df0 Functiond75df0
// CI hash: 0xd75df0 ?Functiond75df0@@YA_NPEAPEAUOperation_d75df0@@I@Z
// Adapted bodies: none.
#include "FreeFunction_d75df0.h"

// Commit all prepared operations or roll back the prepared prefix in reverse order.
bool Functiond75df0(Operation_d75df0** operations, unsigned count)
{
    unsigned prepared = 0;
    for (; prepared < count; ++prepared) {
        if (!operations[prepared]->prepare())
            break;
    }

    if (prepared == count) {
        for (unsigned i = 0; i < count; ++i)
            operations[i]->commit();
        return true;
    }

    while (prepared)
        operations[--prepared]->rollback();
    return false;
}
