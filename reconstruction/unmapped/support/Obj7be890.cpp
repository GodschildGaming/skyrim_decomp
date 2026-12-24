// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7be890 Obj7be890::Function7be890
// CI hash: 0x7be890 ?Function7be890@Obj7be890@@QEBA_NPEAVCharacter@@@Z
// Adapted bodies: none
#include "Obj7be890.h"

// Says no only for the two dependent types while the character is in one of the two states.
bool Obj7be890::Function7be890(Character* a_character) const
{
    if (type == kTypeFirst || type == kTypeSecond) {
        switch (a_character->Function68cbc0()) {
        case kStateFirst:
        case kStateSecond:
            return false;
        }
    }
    return true;
}
