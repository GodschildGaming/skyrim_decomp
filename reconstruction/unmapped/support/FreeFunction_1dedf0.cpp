// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1dedf0 Function1dedf0
// Adapted bodies: none
#include "FreeFunction_1dedf0.h"

// Updates bit 20 of flags08 and notifies the enclosing Base1dedf0 object when present.
void Function1dedf0(Sub1dedf0* sub, bool flag)
{
    sub->flags08 = (sub->flags08 & 0xFFEFFFFFu) | (static_cast<std::uint32_t>(flag) << 20);
    Base1dedf0* base = reinterpret_cast<Base1dedf0*>(reinterpret_cast<std::uint8_t*>(sub) - offsetof(Owner1dedf0, subB0));
    if (base != nullptr)
    {
        base->Notify(8u);
    }
}
