// Source exposure: mixed (the pinned image listing; the image's run-time type information; the included headers unmapped/support/Ownerf1a830_f1a830.h, bscore/Unlockeaca30.h and, through the first, bscore/MemoryManager.h, bscore/BSThread_ce3fe0.h and bsshader/ImageSpaceEffectDepthOfField_1550840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from repository unit 0xf1a740 (unmapped/support/Ownerf1a740_f1a740), whose loops walk the same arrays; the rest original, from the pinned image listing.
// 0xf1acd0 Ownerf1a830::Functionf1acd0
// CI hash: 0xf1acd0 ?Functionf1acd0@Ownerf1a830@@QEAAXXZ
// Adapted bodies: the loops over the arrays and their entries, from repository unit 0xf1a740
#include "Ownerf1acd0_f1acd0.h"

#include "../../bscore/Unlockeaca30.h"

// guess: under the lock of this table, frees every entry whose prefix has zero in unk00 and clears its place in its
// array.
void Ownerf1a830::Functionf1acd0()
{
    EnterCriticalSection(&lock);
    for (std::uint32_t array = 0; array < kArrayCount; ++array) {
        const std::uint32_t count = arrays[array].size;
        for (std::uint32_t i = 0; i < count; ++i) {
            char* entry = arrays[array].data[i];
            if (entry) {
                EntryPrefixf1a830* prefix = reinterpret_cast<EntryPrefixf1a830*>(entry) - 1;
                if (prefix->unk00 == 0) {
                    Unlockeaca30::Functioneaca30(prefix);
                    arrays[array].SetAt(i, nullptr);
                }
            }
        }
    }
    LeaveCriticalSection(&lock);
}
