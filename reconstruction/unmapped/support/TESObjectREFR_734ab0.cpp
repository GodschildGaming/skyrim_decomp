// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x734ab0 TESObjectREFR::sub_14068DD70
// CI hash: 0x734ab0 ?sub_14068DD70@TESObjectREFR@@SA_NPEAV1@@Z
// Adapted bodies: none.
#include "TESObjectREFR_734ab0.h"

// Test one flag by its bit index.
static inline bool TESObjectREFRHasBit734ab0(std::uint32_t flags, unsigned bit)
{
    return ((flags >> bit) & 1u) != 0;
}

// Prepend eligible teleport doors to the list and always return false.
bool TESObjectREFR::sub_14068DD70(TESObjectREFR* ref)
{
    if (ref && !TESObjectREFRHasBit734ab0(ref->flags, 5) &&
        !TESObjectREFRHasBit734ab0(ref->flags, 14) && ref->base->type == 29 &&
        ref->TESObjectREFRQueryTeleport734ab0()) {
        auto& head = g_TESObjectREFRHead734ab0;
        if (head.value) {
            auto* previous = new TESObjectREFRNode734ab0(head.value);
// NOTE: The list assumes allocation succeeds.
            previous->next = head.next;
            head.next = previous;
        }
        head.value = ref;
    }
    return false;
}
