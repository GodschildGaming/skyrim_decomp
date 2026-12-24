// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1186630 Function1186630
// Adapted bodies: none.
#include "FreeFunction_1186630.h"

// Open a file, process it if valid and release the temporary name and stream.
void* Function1186630(const char* path, void* context)
{
    std::uintptr_t name;
    MakeName_1186630(&name, path);
    File_1186630 file;
    Open_1186630(&file, &name, 33, 438);

    auto block = reinterpret_cast<Block_1186630*>(name & ~std::uintptr_t(3));
// Drop the temporary shared name reference.
    if (_InterlockedExchangeAdd(&block->refs, -1) == 1)
        g_heap_1186630->table->release(g_heap_1186630, block);

    void* result = Valid_1186630(&file) ? Read_1186630(&file, context) : nullptr;
    if (file.stream)
        Close_1186630(file.stream);
    Finish_1186630(&file);
    return result;
}
