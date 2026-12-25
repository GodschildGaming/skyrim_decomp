// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0x12caa60 (unmapped/support/CallableBase_12caa60.cpp), with a callable that does nothing; the types come from its header
// SPDX-License-Identifier: CC0-1.0
// IgnoreReply12d3150: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// VoidFunction, VoidParams, CallableBase, ICopyableCallable: declared and labelled in the included headers
#pragma once

#include "CallableBase_12caa60.h"
#include "Callback.h"

namespace bnet {

// Takes the parameters of the reply and does nothing with them; captures nothing.
struct IgnoreReply12d3150
{
    void operator()(VoidParams) const {}
};

}  // namespace bnet

// Instantiated in the matching .cpp.
extern template void bnet::VoidFunction::CallableBase<bnet::VoidFunction::ICopyableCallable, bnet::IgnoreReply12d3150>::Invoke(bnet::VoidParams&&);
