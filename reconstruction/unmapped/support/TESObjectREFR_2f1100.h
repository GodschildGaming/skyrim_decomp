// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectREFR, TESObjectREFR::GetLinearVelocity_140296B50: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFRLinearVelocity, Vector, x, y, z, Type, name, parent, Body, BodyTable, unknown00, getType, table, IsRigidBody, ReadVelocity, Collision, body, Node, FindCollision, ReferenceTable, getNode, defaultVelocity, rigidBodyType: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

namespace TESObjectREFRLinearVelocity
{
struct Vector
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Type
{
    const char* name;    // 00
    const Type* parent;  // 08
};

extern const Vector defaultVelocity;
extern const Type rigidBodyType;

struct Body;

struct BodyTable
{
    void (*unknown00[2])();               // 00
    const Type* (*getType)(const Body*);  // 10
};

struct Body
{
    const BodyTable* table;  // 00

// Check the body's type and its ancestors for the rigid body type.
    bool IsRigidBody() const
    {
        for (auto type = table->getType(this); type; type = type->parent) {
            if (type == &rigidBodyType) {
                return true;
            }
        }
        return false;
    }

    void ReadVelocity(Vector& velocity) const;
};

struct Collision
{
    std::uint8_t unknown00[0x20];  // 00
    Body* body;                    // 20
};

struct Node;
Collision* FindCollision(const Node* node);

struct ReferenceTable
{
    void (*unknown00[112])();                // 00
    Node* (*getNode)(const TESObjectREFR*);   // 380
};
}

class TESObjectREFR
{
public:
    void GetLinearVelocity_140296B50(TESObjectREFRLinearVelocity::Vector& velocity) const;

private:
    const TESObjectREFRLinearVelocity::ReferenceTable* table;  // 00
};
