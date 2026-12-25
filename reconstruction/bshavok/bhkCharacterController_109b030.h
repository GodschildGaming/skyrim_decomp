// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// bhkCharacterController: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTransformImpl, Transform4x3, Rotation3x3, Vec4, RigidBody, BodyWrapper, GetRigidBody, GetBody, rotation, translation, bodyWrapper, outTransform, cols, x, y, z, w, unk000, unk008, unk01, unk02, unk03: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec4
{
    float x;
    float y;
    float z;
    float w;
};

struct Rotation3x3
{
    Vec4 cols[3];
};

struct Transform4x3
{
    Rotation3x3 rotation;
    Vec4        translation;
};
static_assert(offsetof(Transform4x3, translation) == 0x30, "Transform4x3 translation offset");

struct RigidBody
{
    std::uint8_t unk000[0x170];
    Rotation3x3  rotation;
    Vec4         translation;
};
static_assert(offsetof(RigidBody, rotation) == 0x170, "RigidBody rotation offset");
static_assert(offsetof(RigidBody, translation) == 0x1A0, "RigidBody translation offset");

class BodyWrapper
{
public:
    RigidBody* GetRigidBody() const;
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void GetTransformImpl(Transform4x3& outTransform) const;

    // Returns the underlying rigid body if the wrapper pointer is set.
    RigidBody* GetBody() const { return bodyWrapper ? bodyWrapper->GetRigidBody() : nullptr; }

    std::uint8_t unk008[0x348];
    BodyWrapper* bodyWrapper;
};
static_assert(offsetof(bhkCharacterController, bodyWrapper) == 0x350, "bodyWrapper offset");
