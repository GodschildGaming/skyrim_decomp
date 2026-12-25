// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3a7fa0 Function3a7fa0
// Adapted bodies: none
#include "FreeFunction_3a7fa0.h"

// Updates per-slot flags on a_obj according to a_mode and a_flag, calling helper updates when state changes.
void Function3a7fa0(Obj3a7fa0* a_obj, std::uint32_t a_mode, bool a_flag, std::uint32_t a_slot)
{
    switch (a_mode) {
    case 1u:
        if (a_flag && a_obj->fB0 != 0u) {
            switch (a_slot) {
            case 1u:
                a_obj->fB6 = 0u;
                break;
            case 2u:
                a_obj->fB7 = 0u;
                break;
            case 3u:
                a_obj->fB8 = 0u;
                break;
            default:
                break;
            }
            if (a_obj->fB6 == 0u && a_obj->fB7 == 0u && a_obj->fB8 == 0u && a_obj->fB5 == 0u) {
                a_obj->fB2 = 0u;
                Function3a9420(a_obj);
            }
        } else {
            a_obj->fB2 = 1u;
            switch (a_slot) {
            case 1u:
                a_obj->fB6 = 1u;
                break;
            case 2u:
                a_obj->fB7 = 1u;
                break;
            case 3u:
                a_obj->fB8 = 1u;
                break;
            default:
                break;
            }
        }
        break;
    case 2u:
        if (!a_flag) {
            Function3a8060(a_obj, 0u);
        }
        break;
    default:
        break;
    }
}
