// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x66d390 Function66d390
// Adapted bodies: none
#include "FreeFunction_66d390.h"

// Notify g_true66d390 or g_false66d390 according to a_arg->flag08 when a_arg->ptr00 is non-null; always return 0.
std::uint32_t Function66d390(void* a_unused, const Arg66d390* a_arg)
{
    (void)a_unused;
    if (a_arg->ptr00 != nullptr) {
        if (a_arg->flag08 != 0U) {
            FnNotify66d390(g_true66d390, true);
        } else {
            FnNotify66d390(g_false66d390, false);
        }
    }
    return 0U;
}
