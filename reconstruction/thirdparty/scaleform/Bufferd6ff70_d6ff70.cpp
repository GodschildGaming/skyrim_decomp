// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, following the merged reconstruction/unmapped/support/FreeFunction_d6fdf0 (0xd6fdf0), which sets up the same object with other option bits.
// SPDX-License-Identifier: CC0-1.0
// 0xd6ff70 Functiond6ff70
// CI hash: 0xd6ff70 ?Functiond6ff70@@YAPEAVBufferd6ff70@@PEAV1@PEAX_K@Z
// 0xd6ffe0 Functiond6ffe0
// CI hash: 0xd6ffe0 ?Functiond6ffe0@@YAPEAVBufferd6ff70@@PEAV1@PEAX_K@Z
// Adapted bodies: the field setup follows reconstruction/unmapped/support/FreeFunction_d6fdf0.h (0xd6fdf0).
#include "Bufferd6ff70_d6ff70.h"

// Sets up an empty buffer with both options on.
Bufferd6ff70* Functiond6ff70(Bufferd6ff70* a_buffer, void* a_owner, std::uint64_t a_limit)
{
    return new (a_buffer) Bufferd6ff70(a_owner, a_limit, true, true);
}

// Sets up an empty buffer with only the second option on.
Bufferd6ff70* Functiond6ffe0(Bufferd6ff70* a_buffer, void* a_owner, std::uint64_t a_limit)
{
    return new (a_buffer) Bufferd6ff70(a_owner, a_limit, false, true);
}
