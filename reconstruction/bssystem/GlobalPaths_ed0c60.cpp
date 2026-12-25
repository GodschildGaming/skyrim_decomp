// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xed0c60 BSResource::GlobalPaths_ed0c60::~GlobalPaths_ed0c60 (scalar deleting destructor)
// CI hash: 0xed0c60 ??_GGlobalPaths_ed0c60@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "GlobalPaths_ed0c60.h"

template <class T, template <class> class Alloc>
T* BSTSingletonSDM<T, Alloc>::liveInstance = nullptr;

namespace BSResource
{
    // emission helper, not compared: the constructor makes the compiler emit the table and, beside it, the
    // deleting destructor that is compared.
    GlobalPaths_ed0c60::GlobalPaths_ed0c60()
    {
    }
}
