// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included headers name their own sources).
// Code origin: written from the pinned image listing as a twin of 0x12a06c0 (unmapped/support/FreeFunction_12a06c0), this author's own unit in the same change; its MakeCallable follows the merged unit unmapped/wrappers/SboPayloadBinders1.
// Adapted bodies: MakeCallable, instantiated from its twin 0x12a06c0 (unmapped/support/FreeFunction_12a06c0); that body is adapted from SboPayloadBinders1::Bind in unmapped/wrappers/SboPayloadBinders1 (this project).
// SPDX-License-Identifier: CC0-1.0
// bnet::Wallet::PurchasePreviewResult: EXE_RTTI
// PurchasePreview12a07e0, PreviewHandler12a07e0, PreviewClosure12a07e0, PreviewClosure12a07e0::owner, PreviewClosure12a07e0::callback, PreviewFunction12a07e0, PreviewCallable12a07e0: GUESS(low)
// MakeCallable: GUESS(low)
// bnet_std::detail::FunctionImpl, bnet::CallbackParams, bnet::UniquePtr, bnet::HttpResponseInfo: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

#include "FreeFunction_12a06c0.h"

namespace bnet {
namespace Wallet {
class PurchasePreviewResult;
}  // namespace Wallet
}  // namespace bnet

// guess: what the caller's function learns about the previewed purchase.
struct PurchasePreview12a07e0;

// guess: called with a result code, the request number and the preview.
using PreviewHandler12a07e0 = std::function<void(int, std::uint64_t, const PurchasePreview12a07e0&)>;

extern template PreviewHandler12a07e0::function(PreviewHandler12a07e0&&);  // callee at 0x12a1170, instantiated elsewhere

// What the callback of a purchase preview request keeps.
struct PreviewClosure12a07e0
{
    void*                 owner;     // 00; guess: the object that sent the request
    PreviewHandler12a07e0 callback;  // 08; the caller's function
};
static_assert(offsetof(PreviewClosure12a07e0, callback) == 0x8, "PreviewClosure12a07e0::callback offset");
static_assert(sizeof(PreviewClosure12a07e0) == 0x48, "PreviewClosure12a07e0 size");

using PreviewFunction12a07e0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable,
    void(bnet::CallbackParams<bnet::UniquePtr<bnet::Wallet::PurchasePreviewResult>, bnet::HttpResponseInfo>&&)>;
using PreviewCallable12a07e0 = PreviewFunction12a07e0::CopyableCallable<PreviewClosure12a07e0>;
static_assert(sizeof(PreviewCallable12a07e0) == 0x50, "PreviewCallable12a07e0 size");

extern template bnet::UniquePtr<PreviewCallable12a07e0> MakeCallable(
    PreviewClosure12a07e0&& a_closure, void* a_buffer, std::size_t a_size);  // compared: 0x12a07e0
