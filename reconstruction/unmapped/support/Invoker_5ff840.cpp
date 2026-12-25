// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5ff840 Invoker_5ff840::DoCall
// CI hash: 0x5ff840 ?DoCall@Invoker_5ff840@@QEAAXAEBW4BNetResult@BSPlatform@@AEB_KAEBW4BNetStreamStatus@3@AEBQEAE1@Z
// Adapted bodies: none.
#include "Invoker_5ff840.h"

// Hands a part of a download to the function.
void Invoker_5ff840::DoCall(const BSPlatform::BNetResult& a_result, const std::uint64_t& a_request, const BSPlatform::BNetStreamStatus& a_status, unsigned char* const& a_buffer, const std::uint64_t& a_size)
{
    Invoke(a_result, a_request, a_status, a_buffer, a_size);
}
