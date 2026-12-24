// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x12bea20 Owner12bea20::Register
// Adapted bodies: none.
// CI hash: 0x12bea20 ?Register@Owner12bea20@@QEAA_KV?$function@$$A6AXXZ@std@@@Z
#include "Owner12bea20_12bea20.h"

// guess: while the settings flag is set, the count is above zero and the first listener exists, passes that
// listener a copy of the callback and returns what it answers; otherwise returns the all-ones value.
std::size_t Owner12bea20::Register(std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (unk00 && unk00->flag0A && unk18 > 0) {
        Listener12bea20* listener = *unk08;
        if (listener) {
            id = listener->Accept(a_callback);
        }
    }
    return id;
}
