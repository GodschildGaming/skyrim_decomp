// Source exposure: mixed (the pinned image's run-time type information; community declarations).
// Code origin: original; the class name comes from the run-time type information, the member from the community declaration
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIntrusiveRefCounted: EXE_RTTI
// BSIntrusiveRefCounted::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// Counts the owners of an object.
struct BSIntrusiveRefCounted
{
    std::uint32_t _refCount;  // 00
};
