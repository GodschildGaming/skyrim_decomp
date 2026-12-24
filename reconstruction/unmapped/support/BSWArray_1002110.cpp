// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1002110 BSWArray::BSWArray
// CI hash: 0x1002110 ??0BSWArray@@QEAA@IPEBI@Z
// Adapted bodies: none.
#include "BSWArray_1002110.h"

// Builds the object from its arguments.
BSWArray::BSWArray(std::uint32_t a_arg1, const std::uint32_t* a_arg2) :
    NiIntegersExtraData(a_arg1, a_arg2)
{
    Functionef9b50(&g_data332fee0);
}
