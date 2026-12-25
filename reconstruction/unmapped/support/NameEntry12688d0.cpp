// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12688d0 std::vector<NameEntry12688d0, bnet::impl::StdAllocator<NameEntry12688d0>>::_Ucopy
// CI hash: 0x12688d0 ??$_Ucopy@PEAVNameEntry12688d0@@@?$vector@VNameEntry12688d0@@V?$StdAllocator@VNameEntry12688d0@@@impl@bnet@@@std@@AEAAPEAVNameEntry12688d0@@PEAV2@00@Z
// Adapted bodies: none.
#include "NameEntry12688d0.h"

// The step that copies texts into the storage of a vector that is being assigned. The body is the standard library's.
template NameEntry12688d0* NameList12688d0::_Ucopy<NameEntry12688d0*>(NameEntry12688d0*, NameEntry12688d0*, NameEntry12688d0*);
