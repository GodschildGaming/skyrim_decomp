// Source exposure: mixed (pinned image listing; the header on main named below).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab2850 Ownerab2850::Functionab2850
// CI hash: 0xab2850 ?Functionab2850@Ownerab2850@@SAIPEAXPEBUFunctionab3030State@@@Z
// Adapted bodies: none.
#include "Ownerab2850_ab2850.h"

// guess: collects up to 64 addresses through a_source; when some came back, passes all but the first to
// the callee and returns its result, otherwise returns 0.
std::uint32_t Ownerab2850::Functionab2850(void* a_owner, const Functionab3030State* a_source)
{
    void* frames[kFrames];
    std::int32_t count = static_cast<std::int32_t>(Functionab3030(a_source, frames, kFrames));
    if (count > 0) {
        return Calleeab28b0(a_owner, &frames[1], count - 1);
    }
    return 0;
}
