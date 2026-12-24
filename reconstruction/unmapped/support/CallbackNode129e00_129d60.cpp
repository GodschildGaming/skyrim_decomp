// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129d60 CallbackNode129e00::CallbackNode129e00
// CI hash: 0x129d60 ??0CallbackNode129e00@@QEAA@IV?$function@$$A6AXXZ@std@@IPEAX@Z
// Adapted bodies: none
#include "CallbackNode129e00_129d60.h"

// Builds an unlinked node with its own copy of the callable.
CallbackNode129e00::CallbackNode129e00(std::uint32_t a_id, std::function<void()> a_callback, std::uint32_t a_priority, void* a_userData)
    : id(a_id), callback(a_callback), priority(a_priority), userData(a_userData), next(nullptr)
{
}
