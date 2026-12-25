// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x117c430 Owner117c430::Function117c430
// CI hash: 0x117c430 ?Function117c430@Owner117c430@@QEAAPEAX_K@Z
#include "Owner117c430.h"

// Allocates whole blocks and counts them.
void* Owner117c430::Function117c430(std::uint64_t a_size)
{
    const Guard117c430 guard(unk888);
    const std::uint64_t last = a_size - 1 + unk150;
    const std::uint64_t size = last - last % unk150;
    unk160 += size;
    return unk140->Unk_04(size, unk158);
}
