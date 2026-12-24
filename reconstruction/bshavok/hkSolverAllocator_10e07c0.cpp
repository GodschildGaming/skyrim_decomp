// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e07c0 hkSolverAllocator::hkSolverAllocator
// CI hash: 0x10e07c0 ??0hkSolverAllocator@@QEAA@XZ
// Adapted bodies: none.
#include "hkSolverAllocator_10e07c0.h"

// Sets a new object to its starting values.
hkSolverAllocator::hkSolverAllocator() :
    unk08(nullptr),
    unk10(nullptr),
    unk18(nullptr),
    unk20(0),
    unk28(nullptr),
    unk30(&unk40),
    unk38(0),
    unk3C(0x80000040u),
    unk440(nullptr)
{
}
