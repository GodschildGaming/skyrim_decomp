// Source exposure: mixed (the pinned image listing; community declarations in the shared header).
// Code origin: explicit instantiation of the shared body in IVirtualMachine.h, written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESForm: EXE_RTTI; named by the RTTI of the native-function dispatchers that call this function (their argument type)
#pragma once

#include "SkyrimVM_9e9ba0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template TESForm* UnpackArgument<TESForm*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine& a_vm);
}
