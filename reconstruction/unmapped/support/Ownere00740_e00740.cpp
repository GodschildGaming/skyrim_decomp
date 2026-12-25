// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe00740 Ownere00740::SetStateFlag
// Adapted bodies: none.
// CI hash: 0xe00740 ?SetStateFlag@Ownere00740@@QEAAXE@Z
#include "Ownere00740_e00740.h"

// Stores the state bit. When the linked bit is set and the state bit differs from a_state, the held object
// is passed to the callee if there is one, the pointer is cleared and the linked bit is cleared. In every
// case the state bit is then set or cleared from a_state and the changed bit is set.
void Ownere00740::SetStateFlag(std::uint8_t a_state)
{
    if (IsLinked(flags42) && ((flags40 >> kStateShift) & 1) != a_state) {
        ReleaseLinked(linked);
        flags42 &= ~kLinkedBit;
    }
    if (a_state) {
        flags40 |= kStateBit;
    } else {
        flags40 &= ~kStateBit;
    }
    flags42 |= kChangedBit;
}
