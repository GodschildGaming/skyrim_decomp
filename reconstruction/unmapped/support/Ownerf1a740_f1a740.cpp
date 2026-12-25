// Source exposure: mixed (the pinned image listing; the image's run-time type information; the included headers unmapped/support/Ownerf1a830_f1a830.h, bscore/Unlockeaca30.h and, through the first, bscore/MemoryManager.h, bscore/BSThread_ce3fe0.h and bsshader/ImageSpaceEffectDepthOfField_1550840.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xf1a740 Ownerf1a830::Functionf1a740
// CI hash: 0xf1a740 ?Functionf1a740@Ownerf1a830@@SAXXZ
// Adapted bodies: none.
#include "Ownerf1a740_f1a740.h"

#include "../../bscore/Unlockeaca30.h"

// guess: under the lock of the single instance, frees every entry whose prefix has zero in unk00 and clears its place in
// its array.
void Ownerf1a830::Functionf1a740()
{
    Ownerf1a830* table = g_instance331dbe8;
    EnterCriticalSection(&table->lock);
    for (std::uint32_t array = 0; array < kArrayCount; ++array) {
        const std::uint32_t count = table->arrays[array].size;
        for (std::uint32_t i = 0; i < count; ++i) {
            char* entry = table->arrays[array].data[i];
            if (entry) {
                EntryPrefixf1a830* prefix = reinterpret_cast<EntryPrefixf1a830*>(entry) - 1;
                if (prefix->unk00 == 0) {
                    Unlockeaca30::Functioneaca30(prefix);
                    table->arrays[array].SetAt(i, nullptr);
                }
            }
        }
    }
    LeaveCriticalSection(&table->lock);
}
