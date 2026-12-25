// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoRegisterPathBuilderFactory_4fa260.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations and CommonLibSSE-NG declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x4fa260 AutoRegisterPathBuilderFactory<PathingRequestFlee, PathBuilderFlee::PathBuilderFleePath>::Slot01
// CI hash: 0x4fa260 ?Slot01@?$AutoRegisterPathBuilderFactory@VPathingRequestFlee@@VPathBuilderFleePath@PathBuilderFlee@@@@UEAA_NAEBV?$PathingPointer@VBSPathingRequest@@@@V?$PathingPointer@VBSPathingSolution@@@@@Z
// Adapted bodies: none known
#include "AutoRegisterPathBuilderFactory_4fa260.h"

// Checks that the request is a flee request and has the builder fill in the solution.
template bool AutoRegisterPathBuilderFactory<PathingRequestFlee, PathBuilderFlee::PathBuilderFleePath>::Slot01(const PathingPointer<BSPathingRequest>&, PathingPointer<BSPathingSolution>);
