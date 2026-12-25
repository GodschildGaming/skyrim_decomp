// Source exposure: mixed (the pinned image listing and its run-time type information; through AutoRegisterPathBuilderFactory_4fa260.h, CrashLogger PDB names, GPL-3.0 CommonLibSSE fork declarations and CommonLibSSE-NG declarations).
// Code origin: original; the instance is one the image holds, the body is the template in the headers this unit includes
// SPDX-License-Identifier: CC0-1.0
// 0x4f9e90 AutoRegisterPathBuilderFactory<PathingRequestStopMoving, PathBuilderStopMovingPath>::Slot01
// CI hash: 0x4f9e90 ?Slot01@?$AutoRegisterPathBuilderFactory@VPathingRequestStopMoving@@VPathBuilderStopMovingPath@@@@UEAA_NAEBV?$PathingPointer@VBSPathingRequest@@@@V?$PathingPointer@VBSPathingSolution@@@@@Z
// Adapted bodies: none known
#include "AutoRegisterPathBuilderFactory_4f9e90.h"

// Checks that the request is a stop request and fills in a path that ends where it starts. The image's records place
// the builder in an unnamed namespace.
template bool AutoRegisterPathBuilderFactory<PathingRequestStopMoving, PathBuilderStopMovingPath>::Slot01(const PathingPointer<BSPathingRequest>&, PathingPointer<BSPathingSolution>);
