// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc5af20 Forwarderc5af20::Notifyc5af20
// CI hash: 0xc5af20 ?Notifyc5af20@Forwarderc5af20@@QEAAXUIndexc5af20@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Forwarderc5af20.h"

// Forwards the notification to the target with the stored argument.
void Forwarderc5af20::Notifyc5af20(Indexc5af20 a_index)
{
    target->Notifyc5af20(argument, a_index);
}
