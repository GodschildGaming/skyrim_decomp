// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through the included Legal_12a5670.h, community declarations).
// Code origin: written from the pinned image listing after the merged 0x130e350 (unmapped/support/Callable130e350.cpp), as a member of the wrapper that Callback.h declares
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bnet::TitleStorage, bnet::Wallet, bnet::Mods, bnet::impl::FixedVector: STANDIN EXE_RTTI; template arguments of the compared classes
// DownloadData, PurchaseResult, PurchasePreviewResult, DocumentResult, AcceptDocumentsStatus, BSPlatform::BNetEntitlementMapping: EXE_RTTI; declared only
// VerifiedCreatorCheckResponse: STANDIN EXE_RTTI
// DownloadHandler1283f60, PurchaseHandler12a2b50, PreviewHandler12a2c30, CreatorHandler12bca80, AcceptHandler12af3e0: STANDIN EXE_RTTI; lambdas in the image, which has only numbers for names
// CopyTo, MakeCallable, Capacity, Unknown1, Unknown2, DocumentResults, ReplyFunction, DownloadFunction, PurchaseFunction, PreviewFunction, CreatorFunction, AcceptFunction, storage, unk00, unk08, wallet, callback, Callback, document, copy, a_params, a_callable, a_storage, a_size: GUESS(low)
// bnet::TitleStorage::Get, bnet::Legal::AcceptLegalDocument: CRASHLOGGER_PDB(59818@2026.10.24); named in comments only, as functions that make two of the callables
// Included and labelled there: Callback.h, UniquePtr.h, StdAllocator.h and Legal_12a5670.h, which has bnet::Legal and BNetResult
// Adapted bodies: CopyableCallable::CopyTo, after Callable130e350::CopyTo in unmapped/support/Callable130e350.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>
#include <utility>
#include <vector>

#include "Callback.h"
#include "Legal_12a5670.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

namespace BSPlatform
{
    class BNetEntitlementMapping;
}

namespace bnet_std {
namespace detail {

// Moves a_callable into a new wrapper, which is in a_storage when a_size is large enough and on the heap otherwise. The image
// has one such function for each callable: 0x127f6b0, 0x12a06c0, 0x12a07e0, 0x12bb3a0 and 0x12a9c20 for those below.
template <class Wrapper, class Callable>
bnet::UniquePtr<Wrapper> MakeCallable(Callable&& a_callable, void* a_storage, std::size_t a_size);

// Copies the callable and wraps the copy, which the caller receives as an owner of its interface.
template <class Attribute, class Argument>
template <class Callable>
bnet::UniquePtr<typename FunctionImpl<Attribute, void(Argument)>::ICopyableCallable> FunctionImpl<Attribute, void(Argument)>::CopyableCallable<Callable>::CopyTo(void* a_storage, std::size_t a_size) const
{
    Callable copy(this->callable);
    return MakeCallable<CopyableCallable<Callable>>(std::move(copy), a_storage, a_size);
}

}  // namespace detail
}  // namespace bnet_std

namespace bnet {

namespace impl {

// A vector with room for a few items in place. Only its name is used here.
template <class T, int Capacity, int Unknown1, int Unknown2, class Allocator>
class FixedVector;

}  // namespace impl

// Partial views: only the names of the replies are needed.
class TitleStorage
{
public:
    class DownloadData;
};

class Wallet
{
public:
    class PurchaseResult;
    class PurchasePreviewResult;
};

class Mods
{
public:
    // The answer of the check, which the stored callback receives.
    class VerifiedCreatorCheckResponse
    {
    public:
        bool unk00;  // 00
    };
};

using DocumentResults = impl::FixedVector<Legal::DocumentResult, 5, 1, 1, impl::StdAllocator<Legal::DocumentResult>>;

// The function object that receives the reply to one kind of request.
template <class Response, class Info>
using ReplyFunction = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(CallbackParams<Response, Info>&&)>;

using DownloadFunction = ReplyFunction<UniquePtr<TitleStorage::DownloadData>, HttpResponseInfo>;
using PurchaseFunction = ReplyFunction<UniquePtr<Wallet::PurchaseResult>, HttpResponseInfo>;
using PreviewFunction = ReplyFunction<UniquePtr<Wallet::PurchasePreviewResult>, HttpResponseInfo>;
using CreatorFunction = ReplyFunction<Mods::VerifiedCreatorCheckResponse, HttpResponseInfo>;
using AcceptFunction = ReplyFunction<UniquePtr<DocumentResults>, Legal::AcceptDocumentsStatus>;

// The callables, by what they keep; their call operators are declared only. The parameters of each stored callback are a
// guess: the std::function type named in the image that fits the call made to it.

// Made by TitleStorage::Get.
struct DownloadHandler1283f60
{
    using Callback = std::function<void(BSPlatform::BNetResult, std::shared_ptr<unsigned char>)>;

    void operator()(CallbackParams<UniquePtr<TitleStorage::DownloadData>, HttpResponseInfo> a_params);

    TitleStorage* storage;   // 00
    std::uint32_t unk08;     // 08
    Callback      callback;  // 10
};
static_assert(offsetof(DownloadHandler1283f60, callback) == 0x10, "DownloadHandler1283f60::callback offset");
static_assert(sizeof(DownloadHandler1283f60) == 0x50, "DownloadHandler1283f60 size");

// Made by the function at 0x129f380. guess: its owner is the wallet.
struct PurchaseHandler12a2b50
{
    using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t, const char*, std::vector<BSPlatform::BNetEntitlementMapping>&&)>;

    void operator()(CallbackParams<UniquePtr<Wallet::PurchaseResult>, HttpResponseInfo> a_params);

    Wallet*  wallet;    // 00
    Callback callback;  // 08
};
static_assert(offsetof(PurchaseHandler12a2b50, callback) == 0x08, "PurchaseHandler12a2b50::callback offset");
static_assert(sizeof(PurchaseHandler12a2b50) == 0x48, "PurchaseHandler12a2b50 size");

// Made by the function at 0x129f6a0. guess: its owner is the wallet.
struct PreviewHandler12a2c30
{
    using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t)>;

    void operator()(CallbackParams<UniquePtr<Wallet::PurchasePreviewResult>, HttpResponseInfo> a_params);

    Wallet*  wallet;    // 00
    Callback callback;  // 08
};
static_assert(offsetof(PreviewHandler12a2c30, callback) == 0x08, "PreviewHandler12a2c30::callback offset");
static_assert(sizeof(PreviewHandler12a2c30) == 0x48, "PreviewHandler12a2c30 size");

// Made by the function at 0x12b95c0.
struct CreatorHandler12bca80
{
    using Callback = std::function<void(BSPlatform::BNetResult, std::uint64_t, bool)>;

    void operator()(CallbackParams<Mods::VerifiedCreatorCheckResponse, HttpResponseInfo> a_params);

    Callback callback;  // 00
};
static_assert(sizeof(CreatorHandler12bca80) == 0x40, "CreatorHandler12bca80 size");

// Made by Legal::AcceptLegalDocument, which keeps the number of the document in it.
struct AcceptHandler12af3e0
{
    // Takes a reference here, because the status among the parameters has no layout in this unit.
    void operator()(CallbackParams<UniquePtr<DocumentResults>, Legal::AcceptDocumentsStatus>&& a_params);

    std::uint32_t document;  // 00
};
static_assert(sizeof(AcceptHandler12af3e0) == 0x04, "AcceptHandler12af3e0 size");

}  // namespace bnet
