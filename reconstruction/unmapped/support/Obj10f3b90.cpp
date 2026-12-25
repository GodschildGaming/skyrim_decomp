// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10f3b90 Obj10f3b90::Function10f3b90
// CI hash: 0x10f3b90 ?Function10f3b90@Obj10f3b90@@SAPEAXPEAXPEBUTable10f3b90@@H@Z
// Adapted bodies: none.
#include "Obj10f3b90.h"

// Returns one pointer of the table without the two flag bits it carries; the first argument is not used.
void* Obj10f3b90::Function10f3b90(void* a_unused, const Table10f3b90* a_table, std::int32_t a_index)
{
    return reinterpret_cast<void*>(a_table->unk28[a_index] & ~static_cast<std::uintptr_t>(3));
}
