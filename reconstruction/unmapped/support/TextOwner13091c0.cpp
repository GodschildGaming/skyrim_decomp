// Source exposure: mixed (type names in the pinned image; function names from the CrashLogger PDB table through the included header; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the lock guard and the string's move are those of the included merged headers.
// SPDX-License-Identifier: CC0-1.0
// 0x13091c0 TextOwner13091c0::Function13091c0
// CI hash: 0x13091c0 ?Function13091c0@TextOwner13091c0@@QEAAX$$QEAV?$FixedString@$0CI@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@@Z
// Adapted bodies: none
// Names as labelled in the header.
#include "TextOwner13091c0.h"

#include <utility>

// Takes over a_text as the object's text while holding the object's lock.
void TextOwner13091c0::Function13091c0(Text&& a_text)
{
    LockGuard_12f9b10 guard(&lock);
    text = std::move(a_text);
}
