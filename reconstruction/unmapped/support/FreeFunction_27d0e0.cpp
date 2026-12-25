// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x27d0e0 Function27d0e0
// Adapted bodies: none
#include "FreeFunction_27d0e0.h"

// Dispatches virtual slot +0x28 on slots50[a_index] with a_arg.
// NOTE: assumes a_container and the selected slot's vtable are non-null.
void Function27d0e0(Container27d0e0* a_container, std::int32_t a_index, void* a_arg)
{
    Slot27d0e0* slot = &a_container->slots50[a_index];
    slot->vtable00->dispatch28(slot, a_arg);
}
