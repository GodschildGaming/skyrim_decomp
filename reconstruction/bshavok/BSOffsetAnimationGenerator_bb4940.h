// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// BSOffsetAnimationGenerator_bb4940: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// Deactivate, ChildGenerator_bb4940, GetClassType, nodeId, GetTrackedType_bb4940, GetTrackedChild, NodeTracker_bb4940, Remove, userData, child, elapsed, blend, isActive: GUESS(low)
// g_nodeTracker_bb4940: GUESS(low); the global at 0x325BB90
// Unk00, Unk01, Unk02, Unk03, Unk04, unk00, unk08, unk38: GUESS(low); named by slot or offset, purposes unknown
// unk68, unk84, unk94: GUESS(low); named by slot or offset, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of ChildGenerator_bb4940: only the class type function and the node id are known.
class ChildGenerator_bb4940
{
public:
    virtual void  Unk00();
    virtual void* GetClassType();  // 01

    std::uint8_t  unk08[0x68];  // 08
    std::uint16_t nodeId;       // 70
};
static_assert(offsetof(ChildGenerator_bb4940, nodeId) == 0x70, "nodeId offset");

void* GetTrackedType_bb4940();  // callee at 0xADD7D0

// Only this virtual function is known. No data members: partial view of NodeTracker_bb4940.
class NodeTracker_bb4940
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Remove(void* a_context, std::uint16_t a_nodeId);  // 05
};

extern NodeTracker_bb4940* g_nodeTracker_bb4940;  // 0x325BB90

// Partial view of BSOffsetAnimationGenerator_bb4940: only the members this function uses.
class BSOffsetAnimationGenerator_bb4940
{
public:
    void Deactivate(void* a_context);

    // The child when its class type is the tracked one, null otherwise.
    ChildGenerator_bb4940* GetTrackedChild() const
    {
        if (child && child->GetClassType() == GetTrackedType_bb4940()) {
            return child;
        }
        return nullptr;
    }

    std::uint8_t           unk00[0x30];  // 00
    std::uint64_t          userData;     // 30
    std::uint8_t           unk38[0x28];  // 38
    ChildGenerator_bb4940* child;        // 60
    std::uint8_t           unk68[0x18];  // 68
    std::uint32_t          elapsed;      // 80
    std::uint8_t           unk84[0xC];   // 84
    std::uint32_t          blend;        // 90
    std::uint8_t           unk94[0xD];   // 94
    bool                   isActive;     // A1
};
static_assert(offsetof(BSOffsetAnimationGenerator_bb4940, child) == 0x60, "child offset");
static_assert(offsetof(BSOffsetAnimationGenerator_bb4940, isActive) == 0xA1, "isActive offset");
