// 0x1303b60 Derived_1303b60::Derived_1303b60
// CI hash: 0x1303b60 ??0Derived_1303b60@@QEAA@V?$shared_ptr@UItem_1303b60@@@std@@@Z
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "FreeFunction_1303b60.h"

// Constructs Base_1303b60, copies item into sp08, and initializes field18 from item.get().
Derived_1303b60::Derived_1303b60(std::shared_ptr<Item_1303b60> item)
    : Base_1303b60(), sp08(item) {
    InitField_1303b60(item.get(), &field18);
}
