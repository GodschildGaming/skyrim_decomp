// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xa7b1e0 Json::LogicError::LogicError
// CI hash: 0xa7b1e0 ??0LogicError@Json@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none.
#include "LogicError_a7b1e0.h"

// Builds the object from its arguments.
Json::LogicError::LogicError(const std::string& a_arg1) :
    Exception(a_arg1)
{
}
