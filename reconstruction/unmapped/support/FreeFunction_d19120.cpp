// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd19120 Functiond19120
// Adapted bodies: none
#include "FreeFunction_d19120.h"

// Dispatches target08 virtual slot +0x38 with flag ((a_flag & ~clear19) | force18).
// NOTE: dereferences a_obj, a_obj->target08, and its vtable without null checks.
void Functiond19120(ObjD19120* a_obj, void* a_extra, void* a_unused, std::uint8_t a_flag)
{
    (void)a_unused;
    const std::uint8_t flag = static_cast<std::uint8_t>((a_flag & static_cast<std::uint8_t>(~a_obj->clear19)) | a_obj->force18);
    TargetD19120* target = a_obj->target08;
    target->vtable00->dispatch38(target, a_obj->arg10, a_extra, flag);
}
