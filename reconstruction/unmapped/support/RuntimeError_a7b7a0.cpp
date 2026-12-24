// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa7b7a0 Json::RuntimeError::RuntimeError
// CI hash: 0xa7b7a0 ??0RuntimeError@Json@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none.
#include "RuntimeError_a7b7a0.h"

// Builds the object from its arguments.
Json::RuntimeError::RuntimeError(const std::string& a_arg1) :
    Exception(a_arg1)
{
}
