// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xc5ab00 Forwarderc5ab00::Notifyc5ab00
// CI hash: 0xc5ab00 ?Notifyc5ab00@Forwarderc5ab00@@QEAAXUIndexc5ab00@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Forwarderc5ab00.h"

// Forwards the notification to the target with the stored argument.
void Forwarderc5ab00::Notifyc5ab00(Indexc5ab00 a_index)
{
    target->Notifyc5ab00(argument, a_index);
}
