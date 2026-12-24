// Source exposure: mixed (community declarations; another repository unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6bbc70 Obj6bbc70::Visit
// CI hash: 0x6bbc70 ?Visit@Obj6bbc70@@QEAA_NH@Z
// Adapted bodies: none
#include "Obj6bbc70.h"

// While collecting, records the source when the actor has a caster for it; otherwise calls the caster of a recorded source.
// Always returns true.
bool Obj6bbc70::Visit(std::int32_t a_castingSource)
{
    if (collect) {
        if (actor->Function6d4d20(a_castingSource)) {
            sources |= 1 << a_castingSource;
        }
    } else if (sources & (1 << a_castingSource)) {
        actor->Function6d4d20(a_castingSource)->Function18(unk18);
    }
    return true;
}
