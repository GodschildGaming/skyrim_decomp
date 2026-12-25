// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB class name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// bhkCharProxyController, bhkCharacterController: CRASHLOGGER_PDB(59818@2026.10.24)
// ContactPointAddedCallback, ProxyListenerBase, ContactPoint, Collidable, FilterInfo, CollisionLayer, VelocityVec4, PushDirection, g_pushDirection, g_pushScale, SetVelocity, GetLayer, GetGroup, proxy, point, collidableB, filterInfo, value, contactPointsCount, collisionFilterGroup, pushEnabled, velocity, x, y, z, w, vx, vy, vz, vw, kCharController, unk00, unk08, unk31C, unk31E, unk01, unk02, unk03, unk04, unk05, unk06: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class CollisionLayer
{
    kCharController = 30
};

struct FilterInfo
{
    // Returns the low seven bits as the collision layer.
    CollisionLayer GetLayer() const { return static_cast<CollisionLayer>(value & 0x7F); }

    // Returns the upper 16 bits as the collision group.
    std::uint32_t GetGroup() const { return value >> 16; }

    std::uint32_t value;
};

struct PushDirection
{
    float x;
    float y;
    float z;
};

struct VelocityVec4
{
    // Initializes all four components of the velocity vector.
    VelocityVec4(float vx, float vy, float vz, float vw)
    {
        x = vx;
        z = vz;
        y = vy;
        w = vw;
    }

    float x;
    float y;
    float z;
    float w;
};

extern PushDirection g_pushDirection;
extern const float   g_pushScale;

struct Collidable
{
    std::uint8_t  unk00[0x2C];
    std::uint32_t filterInfo;
};
static_assert(offsetof(Collidable, filterInfo) == 0x2C, "Collidable filterInfo offset");

struct ContactPoint
{
    std::uint8_t      unk00[0x30];
    const Collidable* collidableB;
};
static_assert(offsetof(ContactPoint, collidableB) == 0x30, "ContactPoint collidableB offset");

class ProxyListenerBase
{
public:
    virtual ~ProxyListenerBase();
    virtual void unk01();
    virtual void ContactPointAddedCallback(const void* proxy, const ContactPoint& point);
};

class alignas(16) bhkCharacterController
{
public:
    virtual ~bhkCharacterController();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void SetVelocity(const VelocityVec4& velocity);

    std::uint8_t  unk08[0x30C];
    std::uint32_t contactPointsCount;
    std::uint32_t collisionFilterGroup;
    std::uint8_t  unk31C;
    bool          pushEnabled;
    std::uint8_t  unk31E[0x12];
};
static_assert(offsetof(bhkCharacterController, contactPointsCount) == 0x314, "contactPointsCount offset");
static_assert(offsetof(bhkCharacterController, collisionFilterGroup) == 0x318, "collisionFilterGroup offset");
static_assert(offsetof(bhkCharacterController, pushEnabled) == 0x31D, "pushEnabled offset");

class bhkCharProxyController : public ProxyListenerBase, public bhkCharacterController
{
public:
    void ContactPointAddedCallback(const void* proxy, const ContactPoint& point) override;
};
static_assert(offsetof(bhkCharProxyController, contactPointsCount) == 0x324, "proxy contactPointsCount offset");
static_assert(offsetof(bhkCharProxyController, pushEnabled) == 0x32D, "proxy pushEnabled offset");
