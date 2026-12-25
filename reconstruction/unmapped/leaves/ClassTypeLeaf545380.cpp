// Source exposure: mixed (the pinned image listing; the accessor pattern of the sibling source, through the merged twin).
// Code origin: adapted from the sibling body cited below, through the matched twin 0x55f660 (reconstruction/unmapped/leaves/ClassTypeLeaf55f660.cpp).
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// SPDX-License-Identifier: CC0-1.0
// 0x545380 ClassTypeLeaf545380::QClassType
// CI hash: 0x545380 ?QClassType@ClassTypeLeaf545380@@SAAEBVBSFixedString@@XZ
// Adapted bodies: ClassTypeLeaf545380::QClassType, from its twin 0x55f660 (reconstruction/unmapped/leaves/ClassTypeLeaf55f660.cpp)
#include "ClassTypeLeaf545380.h"

// Keeps a copy of another class's type string, made on the first call.
const BSFixedString& ClassTypeLeaf545380::QClassType()
{
    static BSFixedString typeString(ClassTypeLeaf17eed0::QClassType());
    return typeString;
}
