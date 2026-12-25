// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf20e00 Ownerf20e00::Functionf20e00
// CI hash: 0xf20e00 ?Functionf20e00@Ownerf20e00@@SA_NMAEAURecordf20e00@@0@Z
// Adapted bodies: none.
#include "Ownerf20e00_f20e00.h"

// guess: handles a pair and returns the flag the callees share. With data on both sides, Callee_f21120 runs when
// neither mode is kExcludedMode and its result kStop ends the work; otherwise Callee_f20b20 runs (with the flag
// set first when a mode is kExcludedMode). When either side has no data, Callee_f21b60 runs.
bool Ownerf20e00::Functionf20e00(float a_time, Recordf20e00& a_first, Recordf20e00& a_second)
{
    bool flag = false;
    const Dataf20e00* first = a_first.unk10->unk40;
    if (first) {
        const Dataf20e00* second = a_second.unk10->unk40;
        if (second) {
            if (first->unk34 != kExcludedMode && second->unk34 != kExcludedMode) {
                if (Callee_f21120(a_time, a_first, a_second, flag) == kStop) {
                    return flag;
                }
            } else {
                flag = true;
            }
            Callee_f20b20(a_time, a_first, a_second, flag);
            return flag;
        }
    }
    Callee_f21b60(a_time, a_first, a_second, flag);
    return flag;
}
