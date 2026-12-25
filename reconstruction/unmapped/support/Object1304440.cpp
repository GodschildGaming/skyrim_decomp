// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from Object1303e90 (unmapped/support) of the open pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0), the complete destructor of the same class; the base class is the one of the merged Object1303f90.h. Checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1304440 Object1304440::`scalar deleting destructor'
// CI hash: 0x1304440 ??_GObject1304440@@UEAAPEAXI@Z
// Adapted bodies: Object1304440::~Object1304440 and the class, from Object1303e90 of pull request 4119 at a9ff0c2244 (same contributor, CC0-1.0); the guarded message has the form of SboPayloadBinders3::Bind (unmapped/wrappers/SboPayloadBinders3.cpp, CC0-1.0)
#include "Object1304440.h"

// Logs the number of objects that remain, then lets go of the shared reference and of the base. The compiler's deleting
// destructor, which is what is compared, does this and then frees the object when asked to.
Object1304440::~Object1304440()
{
    if (!Function128c360(gLogChannel_20d5040, kLogLevel0)) {
        // The merged declaration returns an unsigned number, but the image compares the level as a signed one.
        if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5040)) <= kLogLevel0) {
            Obj12d7c70::Function12d7c70(kLogLevel0, gText1ae7b60, g_instanceCount_1303f90 - 1);
        }
        if (Function128c1a0(kLogLevel0, gLogChannel_20d5040)) {
            Obj12d7cb0::Function12d7cb0(kLogLevel0, gText1ae7b60, g_instanceCount_1303f90 - 1);
        }
    }
}
