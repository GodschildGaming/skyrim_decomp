// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoRegisterPathBuilderFactory_4fa260.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations and CommonLibSSE-NG declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x4f9730 AutoRegisterPathBuilderFactory<PathingRequestClosePoint, PathBuilderClosePointPath>::Slot01
// CI hash: 0x4f9730 ?Slot01@?$AutoRegisterPathBuilderFactory@VPathingRequestClosePoint@@VPathBuilderClosePointPath@@@@UEAA_NAEBV?$PathingPointer@VBSPathingRequest@@@@V?$PathingPointer@VBSPathingSolution@@@@@Z
// Adapted bodies: none known
#include "AutoRegisterPathBuilderFactory_4f9730.h"

// Checks that the request is a close point request and has the builder fill in the solution. The image's records
// place the builder in an unnamed namespace.
template bool AutoRegisterPathBuilderFactory<PathingRequestClosePoint, PathBuilderClosePointPath>::Slot01(const PathingPointer<BSPathingRequest>&, PathingPointer<BSPathingSolution>);
