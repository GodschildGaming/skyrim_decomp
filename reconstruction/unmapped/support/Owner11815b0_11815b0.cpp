// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11815b0 Owner11815b0::Create
// Adapted bodies: none.
// CI hash: 0x11815b0 ?Create@Owner11815b0@@QEAAPEAVObject117f660@@PEBDPEAX1@Z
#include "Owner11815b0_11815b0.h"

#include <new>

// guess: makes an object in memory from the heap, stores the value, names it, registers it with the given part (the context's own part when none is given) and returns it.
Object117f660* Owner11815b0::Create(const char* a_name, void* a_value, void* a_part)
{
    void* memory = heap->Allocate(0x80, 0);
    Object117f660* object = memory != nullptr ? new (memory) Object117f660(this) : nullptr;
    // NOTE: original calls on the result even when the allocation returned null; there is no null test after the placement.
    object->SetValue(a_value);
    object->SetName(a_name, -1);
    if (a_part == nullptr) {
        a_part = &context->part330;
    }
    Register1184870(object->GetHandle(), a_part, 0, nullptr);
    return object;
}
