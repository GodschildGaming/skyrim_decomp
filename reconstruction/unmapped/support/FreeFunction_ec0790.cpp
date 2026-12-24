// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec0790 Functionec0790
// Adapted bodies: none.
#include "FreeFunction_ec0790.h"

// Submit an asynchronous file operation and mark an accepted request as pending.
int Functionec0790(File_ec0790* file, void* buffer, std::size_t size, std::uint64_t offset, Operation_ec0790* op)
{
    if (file->flags < 0) {
        op->offsetLow = static_cast<unsigned>(offset);
        op->offsetHigh = static_cast<unsigned>(offset >> 32);
        op->request = op;
        op->thread = g_thread_ec0790();
        if (!g_submit_ec0790(file->handle, buffer, static_cast<unsigned>(size), op->internal, Complete_ec0790))
            return Translate_ec0790(g_error_ec0790());

        op->status = -1;
        return 0;
    }
    return 7;
}
