// Source exposure: mixed (the pinned image listing; the image's run-time type information; unmapped/support/Objafea10.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xafe9b0 hkbAttachmentSceneModifier::Unk_03
// CI hash: 0xafe9b0 ?Unk_03@hkbAttachmentSceneModifier@@UEAAXPEAUContextafe9b0@@M@Z
// Adapted bodies: none.
#include "hkbAttachmentSceneModifier_afe9b0.h"

// Passes unk10, a_time, a_context and 0 to Calleeafc330 when unk10 is set, a_time is positive and
// unk08 of the context, masked with 0x7FFFFFFF, is not 0; otherwise does nothing.
void hkbAttachmentSceneModifier::Unk_03(Contextafe9b0* a_context, float a_time)
{
    if (unk10 && a_time > 0.0f && static_cast<std::int32_t>(a_context->unk08 & kCountMask) > 0) {
        Calleeafc330(unk10, a_time, reinterpret_cast<std::uint64_t>(a_context), 0);
    }
}
