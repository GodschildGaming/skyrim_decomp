// Source exposure: mixed (the pinned image listing; bshavok/hkBool.h, which draws on CrashLogger PDB layout and sibling decompilations; unmapped/support/hkbCharacterSetup_afffe0.h, which draws on community declarations and CrashLogger PDB names; the twin unit reconstruction/unmapped/support/Ownerab5c20_ab5c20).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xab5c20 (unmapped/support/Ownerab5c20_ab5c20): source copied, names replaced by placeholders, no member or constant changed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabf680 Ownerabf680::Functionabf680
// Adapted bodies: the body, from repository unit 0xab5c20.
// CI hash: 0xabf680 ?Functionabf680@Ownerabf680@@QEAA?AUhkBool@@XZ
#include "Ownerabf680_abf680.h"
#include "hkbCharacterSetup_afffe0.h"

// guess: the table's self-check. Looks every used slot up again: probes from the position the key gives until a slot with the same key and an equal value string is found. Returns true.
// NOTE: original never returns false and leaves the found slot unused; guess: the assertions that checked it are not part of this build. A slot that cannot be found again would keep it running.
hkBool Ownerabf680::Functionabf680()
{
    for (std::int32_t i = 0; i <= hashMask; ++i) {
        std::uint64_t key = slots[i].key;
        if (key != kEmptyKeyabf680) {
            const char* value = slots[i].value;
            std::uint64_t probe = hashMask & key;
            while (slots[probe].key != key || hkString::strCmp(value, slots[probe].value) != 0) {
                probe = (probe + 1) & hashMask;
            }
        }
    }
    return true;
}
