// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included headers name their own sources).
// Code origin: written from the pinned image listing as a twin of 0x12a06c0 (unmapped/support/FreeFunction_12a06c0), this author's own unit in the same change; its MakeCallable follows the merged unit unmapped/wrappers/SboPayloadBinders1.
// Adapted bodies: MakeCallable, instantiated from its twin 0x12a06c0 (unmapped/support/FreeFunction_12a06c0); that body is adapted from SboPayloadBinders1::Bind in unmapped/wrappers/SboPayloadBinders1 (this project).
// SPDX-License-Identifier: CC0-1.0
// bnet::Mods::ListContentResponse: EXE_RTTI
// FixedString_eb1090, FixedString_eb1090::value, ContentListClosure1332570, ContentListClosure1332570::owner, ContentListClosure1332570::text, ContentListFunction1332570, ContentListCallable1332570: GUESS(low)
// MakeCallable: GUESS(low)
// bnet_std::detail::FunctionImpl, bnet::CallbackParams, bnet::UniquePtr, bnet::HttpResponseInfo: declared and labelled in the included header
#pragma once

#include <cstddef>

#include "FreeFunction_12a06c0.h"

namespace bnet {
namespace Mods {
class ListContentResponse;
}  // namespace Mods
}  // namespace bnet

// A pooled string that can be moved. The merged BSFixedString (bscore/BSFixedString.h) has the same layout, but it
// declares the function at 0xeb1090 as an ordinary member and has no move constructor.
class FixedString_eb1090
{
public:
    FixedString_eb1090(FixedString_eb1090&& a_other);  // callee at 0xeb1090, declared only
    ~FixedString_eb1090();                             // declared only

    const char* value;  // 00
};
static_assert(sizeof(FixedString_eb1090) == 0x8, "FixedString_eb1090 size");

// What the callback of a request for a content list keeps.
struct ContentListClosure1332570
{
    void*              owner;  // 00; guess: the object that sent the request
    FixedString_eb1090 text;   // 08
};
static_assert(offsetof(ContentListClosure1332570, text) == 0x8, "ContentListClosure1332570::text offset");
static_assert(sizeof(ContentListClosure1332570) == 0x10, "ContentListClosure1332570 size");

using ContentListFunction1332570 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,
    void(bnet::CallbackParams<bnet::UniquePtr<bnet::Mods::ListContentResponse>, bnet::HttpResponseInfo>&&)>;
using ContentListCallable1332570 = ContentListFunction1332570::CopyableCallable<ContentListClosure1332570>;
static_assert(sizeof(ContentListCallable1332570) == 0x18, "ContentListCallable1332570 size");

extern template bnet::UniquePtr<ContentListCallable1332570> MakeCallable(
    ContentListClosure1332570&& a_closure, void* a_buffer, std::size_t a_size);  // compared: 0x1332570
