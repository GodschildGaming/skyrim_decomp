// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through the included Legal_12a5670.h, community declarations).
// Code origin: written from the pinned image listing after the merged 0x130e350 (unmapped/support/Callable130e350.cpp), as a member of the wrapper that Callback.h declares
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1283f60 bnet::DownloadFunction::CopyableCallable<bnet::DownloadHandler1283f60>::CopyTo
// CI hash: 0x1283f60 ?CopyTo@?$CopyableCallable@UDownloadHandler1283f60@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VDownloadData@TitleStorage@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@UEBA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VDownloadData@TitleStorage@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@@bnet@@PEAX_K@Z
// 0x12a2b50 bnet::PurchaseFunction::CopyableCallable<bnet::PurchaseHandler12a2b50>::CopyTo
// CI hash: 0x12a2b50 ?CopyTo@?$CopyableCallable@UPurchaseHandler12a2b50@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VPurchaseResult@Wallet@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@UEBA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VPurchaseResult@Wallet@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@@bnet@@PEAX_K@Z
// 0x12a2c30 bnet::PreviewFunction::CopyableCallable<bnet::PreviewHandler12a2c30>::CopyTo
// CI hash: 0x12a2c30 ?CopyTo@?$CopyableCallable@UPreviewHandler12a2c30@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VPurchasePreviewResult@Wallet@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@UEBA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@VPurchasePreviewResult@Wallet@bnet@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z@detail@bnet_std@@@bnet@@PEAX_K@Z
// 0x12af3e0 bnet::AcceptFunction::CopyableCallable<bnet::AcceptHandler12af3e0>::CopyTo
// CI hash: 0x12af3e0 ?CopyTo@?$CopyableCallable@UAcceptHandler12af3e0@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@Z@detail@bnet_std@@UEBA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@V?$UniquePtr@V?$FixedVector@VDocumentResult@Legal@bnet@@$04$00$00V?$StdAllocator@VDocumentResult@Legal@bnet@@@impl@3@@impl@bnet@@@bnet@@VAcceptDocumentsStatus@Legal@2@@bnet@@@Z@detail@bnet_std@@@bnet@@PEAX_K@Z
// 0x12bca80 bnet::CreatorFunction::CopyableCallable<bnet::CreatorHandler12bca80>::CopyTo
// CI hash: 0x12bca80 ?CopyTo@?$CopyableCallable@UCreatorHandler12bca80@bnet@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VVerifiedCreatorCheckResponse@Mods@bnet@@VHttpResponseInfo@3@@bnet@@@Z@detail@bnet_std@@UEBA?AV?$UniquePtr@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAU?$CallbackParams@VVerifiedCreatorCheckResponse@Mods@bnet@@VHttpResponseInfo@3@@bnet@@@Z@detail@bnet_std@@@bnet@@PEAX_K@Z
// Adapted bodies: CopyableCallable::CopyTo, after Callable130e350::CopyTo in unmapped/support/Callable130e350.cpp
#include "CopyableCallable_1283f60.h"

// Copies the callable for the reply with a stored file.
template bnet::UniquePtr<bnet::DownloadFunction::ICopyableCallable> bnet::DownloadFunction::CopyableCallable<bnet::DownloadHandler1283f60>::CopyTo(void*, std::size_t) const;

// Copies the callable for the reply to a purchase.
template bnet::UniquePtr<bnet::PurchaseFunction::ICopyableCallable> bnet::PurchaseFunction::CopyableCallable<bnet::PurchaseHandler12a2b50>::CopyTo(void*, std::size_t) const;

// Copies the callable for the reply to the preview of a purchase.
template bnet::UniquePtr<bnet::PreviewFunction::ICopyableCallable> bnet::PreviewFunction::CopyableCallable<bnet::PreviewHandler12a2c30>::CopyTo(void*, std::size_t) const;

// Copies the callable for the reply to an accepted document.
template bnet::UniquePtr<bnet::AcceptFunction::ICopyableCallable> bnet::AcceptFunction::CopyableCallable<bnet::AcceptHandler12af3e0>::CopyTo(void*, std::size_t) const;

// Copies the callable for the reply to the check of a creator.
template bnet::UniquePtr<bnet::CreatorFunction::ICopyableCallable> bnet::CreatorFunction::CopyableCallable<bnet::CreatorHandler12bca80>::CopyTo(void*, std::size_t) const;
