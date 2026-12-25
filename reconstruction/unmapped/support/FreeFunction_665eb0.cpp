// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x665eb0 Function665eb0
// Adapted bodies: none.

#include "FreeFunction_665eb0.h"

// Maps the resource referenced by a_ptr under the renderer lock, writes its mapped bytes via a_writer, and unmaps.
void Function665eb0(SmartPtr_665eb0 a_ptr, void* a_unused, Writer_665eb0* a_writer)
{
    // NOTE: original dereferences a_ptr.ptr and a_writer without null checks.
    (void)a_unused;
    void* res = a_ptr.ptr->res48;
    LockGuard_665eb0 guard(&g_renderer_665eb0);
    Mapped_665eb0 mapped;
    RendererMap_665eb0(&g_renderer_665eb0, res, 1u, &mapped);
    std::uint32_t count = 1u;
    a_writer->written08 += a_writer->writeFn18(a_writer, mapped.data00, mapped.size0C, &count, 1u);
    RendererUnmap_665eb0(&g_renderer_665eb0, res);
}
