// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf24010 Functionf24010
// Adapted bodies: none
#include "FreeFunction_f24010.h"

// Updates both objects' sub-states with a_dt and coordinates, then invokes vtable slot 0x08 on the first sub-state.
void Functionf24010(
    ObjF24010* a_first,
    float a_dt,
    ObjF24010* a_second,
    void* a_r9,
    TargetF24010* a_target,
    std::uint32_t a_arg6,
    std::uint32_t a_arg7)
{
    SubF24010* firstSub = a_first->sub48;
    void* firstData = a_first->ctx10->data7C;
    firstSub->dt08 = a_dt;
    firstSub->x1C = a_first->x24;
    firstSub->y20 = a_first->y28;
    firstSub->z24 = a_first->z2C;
    UpdateSubF26150(firstSub, firstData);

    SubF24010* secondSub = a_second->sub48;
    secondSub->dt08 = a_dt;
    secondSub->x1C = a_second->x24;
    secondSub->y20 = a_second->y28;
    secondSub->z24 = a_second->z2C;
    UpdateSubF26150(secondSub, a_target->data7C);

    a_first->sub48->vtbl->v08(a_first->sub48, a_second->sub48, a_r9, a_target, a_arg6, a_arg7);
}
