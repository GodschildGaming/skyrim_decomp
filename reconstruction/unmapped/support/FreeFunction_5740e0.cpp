// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5740e0 Function5740e0
// Adapted bodies: none.
#include "FreeFunction_5740e0.h"

// Sets a numeric property on a target GFx object and invokes a menu callback passing that target object.
void Function5740e0(Menu5740e0* a_menu, std::uint8_t a_flag, void* a_unused, const GFxValue5740e0* a_target)
{
    (void)a_unused;
    // NOTE: original function does not check a_menu or a_target for null.
    {
        GFxValue5740e0 numericValue(static_cast<double>(static_cast<std::uint32_t>(a_flag) + static_cast<std::uint32_t>(a_flag)));
        bool isTargetDisplayObject = ((a_target->type08 & 0x8Fu) == 8u);
        SetMember5740e0(
            a_target->objectInterface00,
            a_target->value10.raw,
            g_memberName5740e0,
            &numericValue,
            isTargetDisplayObject);
    }

    bool isMovieDisplayObject = ((a_menu->movie50.type08 & 0x8Fu) == 8u);
    Invoke5740e0(
        a_menu->movie50.objectInterface00,
        a_menu->movie50.value10.raw,
        nullptr,
        g_methodName5740e0,
        a_target,
        1u,
        isMovieDisplayObject);
}
