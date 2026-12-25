// Source exposure: mixed (run-time type information; symbol names and a sibling constructor through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the context scope is reconstruction/bscore/AutoMemContext.h
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// 0x650c70 CharacterCollisionMessagePlayerAdapter_650c70::Function650c70
// CI hash: 0x650c70 ?Function650c70@CharacterCollisionMessagePlayerAdapter_650c70@@QEAAIPEBUMessage650c70@@@Z
// Adapted bodies: AutoMemContext::AutoMemContext, from reconstruction/bscore/AutoMemContext.h (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "CharacterCollisionMessagePlayerAdapter_650c70.h"

// Clears the shared flag for message code 0, sets it for code 3 and leaves it alone for any other. Always returns zero.
std::uint32_t CharacterCollisionMessagePlayerAdapter_650c70::Function650c70(const Message650c70* message)
{
    const AutoMemContext context(kCollisionMessageContext);
    if (message->code == kMessageClearsFlag) {
        gState3230a18->flag0A = false;
    } else if (message->code == kMessageSetsFlag) {
        gState3230a18->flag0A = true;
    }
    return 0;
}
