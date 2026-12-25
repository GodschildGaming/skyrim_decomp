// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x427110 (unmapped/support/Owner427110_427110): source copied, the class names replaced.
// 0x121ff60 Owner121ff60::Function121ff60
// CI hash: 0x121ff60 ?Function121ff60@Owner121ff60@@QEBA?AUIterator121ff60@@XZ
// Adapted bodies: none.
#include "Owner121ff60_121ff60.h"

// Returns the place of the first element, or an empty one when there are no elements.
Iterator121ff60 Owner121ff60::Function121ff60() const
{
    if (count == 0) {
        return Iterator121ff60(nullptr);
    }
    return Iterator121ff60(data);
}
