// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its RTTI; sibling-build symbol names and sibling sources through the included headers).
// Code origin: written from the pinned image listing; the copy helpers follow bshavok/bhkRigidBody_10572a0.cpp, whose version reader has the same six conversions in line.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1055e40 ConvertCinfo
// CI hash: 0x1055e40 ?ConvertCinfo@@YAAEAUbhkRigidBodyCinfo@@AEAU1@AEBUbhkRigidBodyCinfoBefore35@@@Z
// 0x1055f80 ConvertCinfo
// CI hash: 0x1055f80 ?ConvertCinfo@@YAAEAUbhkRigidBodyCinfo@@AEAU1@AEBUbhkRigidBodyCinfoBefore37@@@Z
// 0x10560c0 ConvertCinfo
// CI hash: 0x10560c0 ?ConvertCinfo@@YAAEAUbhkRigidBodyCinfo@@AEAU1@AEBUbhkRigidBodyCinfoBefore59@@@Z
// 0x1056210 ConvertCinfo
// CI hash: 0x1056210 ?ConvertCinfo@@YAAEAUbhkRigidBodyCinfo@@AEAU1@AEBUbhkRigidBodyCinfoBefore61@@@Z
// 0x1056350 ConvertCinfo
// CI hash: 0x1056350 ?ConvertCinfo@@YAAEAUbhkRigidBodyCinfo@@AEAU1@AEBUbhkRigidBodyCinfoBefore77@@@Z
// 0x1056490 ConvertCinfo
// CI hash: 0x1056490 ?ConvertCinfo@@YAAEAUbhkRigidBodyCinfo@@AEAU1@AEBUbhkRigidBodyCinfoUpto100@@@Z
// Adapted bodies: the inline helpers, from reconstruction/bshavok/bhkRigidBody_10572a0.cpp (matched 0x10575c0; MIT)
#include "FreeFunction_1055e40.h"

// Older files number two more motion types, which were dropped later.
enum OldMotionNumber : std::uint32_t
{
    kOldFirstExtraMotion = 3,
    kOldSecondExtraMotion = 5,
};

const std::int8_t kOldDeactivationOn = 2;

// Copies what every version stores alike, from the contact response to the damping.
template <class Old>
inline void CopyBodyState(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.responseType = static_cast<ContactResponse>(a_old.bodyResponseType);
    a_body.contactPointCallbackDelay = a_old.bodyContactCallbackDelay;
    CopyVector(a_body.position, a_old.position);
    CopyVector(a_body.rotation.vec, a_old.rotation.vec);
    CopyVector(a_body.linearVelocity, a_old.linearVelocity);
    CopyVector(a_body.angularVelocity, a_old.angularVelocity);
    CopyVector(a_body.inertiaLocal.columns[0], a_old.inertiaLocal.columns[0]);
    CopyVector(a_body.inertiaLocal.columns[1], a_old.inertiaLocal.columns[1]);
    CopyVector(a_body.inertiaLocal.columns[2], a_old.inertiaLocal.columns[2]);
    CopyVector(a_body.centerOfMass, a_old.centerOfMass);
    a_body.mass = a_old.mass;
    a_body.linearDamping = a_old.linearDamping;
    a_body.angularDamping = a_old.angularDamping;
}

// Copies friction, restitution and the speed and penetration limits.
template <class Old>
inline void CopyMaterialAndLimits(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.friction = a_old.friction;
    a_body.restitution = a_old.restitution;
    a_body.maxLinearVelocity = a_old.maxLinearVelocity;
    a_body.maxAngularVelocity = a_old.maxAngularVelocity;
    a_body.allowedPenetrationDepth = a_old.allowedPenetrationDepth;
}

// Copies the collision filter to both places that keep it, and the shape.
template <class Old>
inline void CopyFilterAndShape(bhkRigidBodyCinfo& a_info, const Old& a_old)
{
    // The filter is read once and handed on from the first copy to the second.
    a_info.rigidBody.collisionFilterInfo = a_info.collisionFilterInfo = a_old.collisionFilterInfo;
    a_info.rigidBody.shape = a_old.bodyShape;
}

// Renumbers a motion type from an older file; each dropped type becomes the one before it.
inline BodyMotionType ConvertOldMotionType(std::int8_t a_type)
{
    std::uint32_t type = a_type;
    if (type >= kOldSecondExtraMotion) {
        type -= 2;
    } else if (type >= kOldFirstExtraMotion) {
        type -= 1;
    }
    return static_cast<BodyMotionType>(type);
}

// Copies the motion settings of a format that still used the old numbering.
template <class Old>
inline void CopyOldMotionSettings(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.motionType = ConvertOldMotionType(a_old.motionType);
    a_body.enableDeactivation = a_old.deactivationKind == kOldDeactivationOn;
    a_body.solverSetting = static_cast<SolverSetting>(a_old.solverSetting);
    a_body.collisionQuality = static_cast<CollisionQuality>(a_old.collisionQuality);
}

// Copies the motion settings of a format with the current numbering.
template <class Old>
inline void CopyMotionSettings(HavokBodySettings& a_body, const Old& a_old)
{
    a_body.motionType = static_cast<BodyMotionType>(a_old.motionType);
    a_body.enableDeactivation = a_old.enableDeactivation;
    a_body.solverSetting = static_cast<SolverSetting>(a_old.solverSetting);
    a_body.collisionQuality = static_cast<CollisionQuality>(a_old.collisionQuality);
    a_body.autoRemoveLevel = a_old.autoRemoveLevel;
}

// Converts a record that already has the current motion types.
template <class Old>
inline void ConvertSince59(bhkRigidBodyCinfo& a_info, const Old& a_old)
{
    CopyFilterAndShape(a_info, a_old);
    a_info.rigidBody.localFrame = a_old.localFrame;
    CopyBodyState(a_info.rigidBody, a_old);
    a_info.rigidBody.gravityFactor = a_old.gravityFactor;
    CopyMaterialAndLimits(a_info.rigidBody, a_old);
    CopyMotionSettings(a_info.rigidBody, a_old);
}

// Converts a record from before version 35, which has neither a local frame nor a gravity factor; the frame is
// cleared and the gravity factor is left as it is.
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore35& a_old)
{
    a_info.rigidBody.localFrame = nullptr;
    CopyFilterAndShape(a_info, a_old);
    CopyBodyState(a_info.rigidBody, a_old);
    CopyMaterialAndLimits(a_info.rigidBody, a_old);
    CopyOldMotionSettings(a_info.rigidBody, a_old);
    return a_info;
}

// Converts a record from before version 37, which has no gravity factor; full gravity is assumed.
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore37& a_old)
{
    a_info.rigidBody.gravityFactor = 1.0f;
    a_info.rigidBody.localFrame = a_old.localFrame;
    CopyFilterAndShape(a_info, a_old);
    CopyBodyState(a_info.rigidBody, a_old);
    CopyMaterialAndLimits(a_info.rigidBody, a_old);
    CopyOldMotionSettings(a_info.rigidBody, a_old);
    return a_info;
}

// Converts a record from before version 59, which still uses the old motion type numbers.
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore59& a_old)
{
    CopyFilterAndShape(a_info, a_old);
    a_info.rigidBody.localFrame = a_old.localFrame;
    CopyBodyState(a_info.rigidBody, a_old);
    a_info.rigidBody.gravityFactor = a_old.gravityFactor;
    CopyMaterialAndLimits(a_info.rigidBody, a_old);
    CopyOldMotionSettings(a_info.rigidBody, a_old);
    return a_info;
}

// NOTE: original does not carry over what only the newer old formats hold: time factor, rolling friction, response flags, shape key count and the processor flag.
// Converts a record from before version 61; the motion types already have the current numbers.
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore61& a_old)
{
    ConvertSince59(a_info, a_old);
    return a_info;
}

// Converts a record from before version 77 in the same way.
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoBefore77& a_old)
{
    ConvertSince59(a_info, a_old);
    return a_info;
}

// Converts a record from a version up to 100 in the same way.
bhkRigidBodyCinfo& ConvertCinfo(bhkRigidBodyCinfo& a_info, const bhkRigidBodyCinfoUpto100& a_old)
{
    ConvertSince59(a_info, a_old);
    return a_info;
}
