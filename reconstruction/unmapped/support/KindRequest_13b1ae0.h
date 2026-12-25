// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// KindRequest_13b1ae0, Session13b1ae0, Callback13b1ae0, Create, NewFromHook13b1ae0, Type, Arguments, unk00000, a_arguments, a_session, a_kind, a_callback: GUESS(low) STANDIN; what the request asks for is not known
// Optional1301920, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>
#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "Optional1301920.h"

// Builds an object in memory from the program's global hook.
template <class Type, class... Arguments>
Type* NewFromHook13b1ae0(Arguments&&... a_arguments)
{
    return new (gGlobalAllocFn(sizeof(Type))) Type(std::forward<Arguments>(a_arguments)...);
}

class Session13b1ae0;
class Callback13b1ae0;

// A request to the online service that takes a number.
class KindRequest_13b1ae0
{
public:
    static KindRequest_13b1ae0* Create(Session13b1ae0& a_session, const std::int32_t& a_kind, Callback13b1ae0* a_callback);

    // callee at 0x1435330
    KindRequest_13b1ae0(Session13b1ae0& a_session, const Optional1301920<std::int32_t>& a_kind, Callback13b1ae0* a_callback);

    std::uint64_t unk00000[0x23048 / 8];  // 00000
};
static_assert(sizeof(KindRequest_13b1ae0) == 0x23048, "KindRequest_13b1ae0 size");
