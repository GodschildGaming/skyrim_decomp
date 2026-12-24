// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the atomic with a storing constructor is modelled on the merged InstanceCounted.h.
// SPDX-License-Identifier: CC0-1.0
// 0xf8210 g_initialized_f8210 (initializer)
// CI hash: 0xf8210 ??__Eg_initialized_f8210@@YAXXZ
// Adapted bodies: the storing constructor follows InstanceCounter in unmapped/support/InstanceCounted.h.
#include "InitializedFlag_f8210.h"

// The library's flag, cleared at program start.
InitializedFlag_f8210 g_initialized_f8210;
