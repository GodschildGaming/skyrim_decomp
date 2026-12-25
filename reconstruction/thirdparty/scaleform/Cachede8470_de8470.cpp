// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, through GHashSetBase_de8370.h).
// Code origin: Clear comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG; the lock follows GFxResourceWeakLib.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde8470 Cachede8470::Functionde8470
// CI hash: 0xde8470 ?Functionde8470@Cachede8470@@QEAAXXZ
// lock: GUESS(low)
// Adapted bodies: GHashSetBase::Clear, through GHashSetBase_de8370.h, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:220 (MIT); SectionLock from the merged thirdparty/scaleform/GFxResourceWeakLib.h (MIT).
#include "Cachede8470_de8470.h"

// Empties the set, drops every reference in the array and sets the number that follows it to zero, all under the section.
void Cachede8470::Functionde8470()
{
    SectionLock lock(&section);
    entries.Clear();
    objects.Resize(&objects, 0);
    objectCount = 0;
}
