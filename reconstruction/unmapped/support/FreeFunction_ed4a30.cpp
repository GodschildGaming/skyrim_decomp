// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xed4a30 Functioned4a30
// CI hash: 0xed4a30 ?Functioned4a30@@YA_NPEBDPEAI@Z
// Adapted bodies: none
#include "FreeFunction_ed4a30.h"

// Gets the size of a file as 32 bits; the size is 0 when the query fails.
bool Functioned4a30(const char* a_path, std::uint32_t* a_size)
{
    std::uint64_t size = 0;
    const bool    found = Functionedbb80(a_path, &size);
    *a_size = static_cast<std::uint32_t>(size);
    return found;
}
