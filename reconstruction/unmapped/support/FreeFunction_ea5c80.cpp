// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xea5c80 Functionea5c80
// Adapted bodies: none
#include "FreeFunction_ea5c80.h"

static inline void* FindPayload_ea5c80(std::uint32_t a_id)
{
    for (std::int32_t i = 0; i < 8; ++i) {
        const Entry_ea5c80* const it = &gEntries_ea5c80[i];
        if (it->ptr00 && it->id08 == a_id) {
            return it->payload10;
        }
    }
    return nullptr;
}

static inline std::uint8_t FindFlag_ea5c80(std::uint32_t a_id)
{
    for (std::int32_t i = 0; i < 8; ++i) {
        const Entry_ea5c80* const it = &gEntries_ea5c80[i];
        if (it->ptr00 && it->id08 == a_id) {
            return it->flag28;
        }
    }
    return 0u;
}

// Looks up the matching entry's payload and flag by id and forwards them to Dispatch_ea5c80.
void Functionea5c80(std::uint32_t a_id)
{
    void* const payload = FindPayload_ea5c80(a_id);
    const std::uint8_t flag = FindFlag_ea5c80(a_id);
    Dispatch_ea5c80(payload, flag);
}
