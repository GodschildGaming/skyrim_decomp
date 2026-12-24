// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x5a9920 Owner5a9920::ProcessObject
// Adapted bodies: none.
// CI hash: 0x5a9920 ?ProcessObject@Owner5a9920@@SA_NV?$shared_ptr@UObject5a9920@@@std@@@Z
#include "Owner5a9920_5a9920.h"

// Returns false when Callee591b80 accepts field18. Otherwise calls Callee5882b0 on the sub-object when field18 is zero and returns true. The by-value shared pointer is released when the call returns.
bool Owner5a9920::ProcessObject(std::shared_ptr<Object5a9920> a_object)
{
    if (Callee591b80(a_object->field18)) {
        return false;
    }
    if (a_object->field18 == 0) {
        a_object->sub38.Callee5882b0();
    }
    return true;
}
