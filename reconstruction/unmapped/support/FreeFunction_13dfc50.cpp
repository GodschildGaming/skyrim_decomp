// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x13dfc50 Obj_13dfc50::Obj_13dfc50
// Adapted bodies: none
#include "FreeFunction_13dfc50.h"

// Constructs Obj_13dfc50, initializes its member subobjects, and runs three initialization steps.
Obj_13dfc50::Obj_13dfc50(void* ownerIn,
                         std::uint32_t paramIn,
                         void* argIn,
                         void* argPtrAIn,
                         void* argPtrBIn,
                         void* argPtrCIn)
    : owner(ownerIn)
    , kind(5)
    , paramA(paramIn)
    , index(-1)
    , ptr20(nullptr)
    , flag28(false)
    , memberA()
    , memberB(argPtrAIn, argPtrBIn, argPtrCIn)
{
    argPtrA = argPtrAIn;
    argPtrB = argPtrBIn;
    InitStep1_13e2300(this, paramIn);
    InitStep2(argIn);
    status = ComputeStatus();
}
