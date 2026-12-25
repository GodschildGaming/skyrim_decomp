// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5ff910 Function5ff910

#include "FreeFunction_5ff910.h"

// Replaces a_self's owned buffer at buf60 by freeing any previous allocation and, when a_size is non-zero, allocating and copying a_size bytes from a_data.
void Function5ff910(Owner_5ff910* a_self, const void* a_data, std::size_t a_size)
{
    // NOTE: original function does not check a_self for null.
    if (a_self->buf60 != nullptr) {
        delete a_self->buf60;
        a_self->buf60 = nullptr;
    }

    if (a_size != 0u) {
        if (g_memMgrState_5ff910 != 2u) {
            InitMemMgr_cde810(&g_memMgr_5ff910, &g_memMgrState_5ff910);
        }
        void* const buf = Allocate_cde250(&g_memMgr_5ff910, a_size, 0u, false);
        a_self->buf60 = static_cast<MemBlock_5ff910*>(buf);
        CopyMemory_10c240(buf, a_size, a_data, a_size);
        a_self->size68 = a_size;
    }
}
