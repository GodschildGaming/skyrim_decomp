// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SceneNode_d13570, SceneNodeFront_d13570, SceneNodePart_d13570, IsWithin, Matches, parent: GUESS(low) STANDIN
// Unk00, Unk01, Unk02, Unk03, Unk04, unk08, unk10, unk18: GUESS(low); named by slot or offset, purposes unknown
// AsNiTriBasedGeom, NiTriBasedGeom: CRASHLOGGER_PDB(59818@2026.10.24); the mapped name, not used
#pragma once

#include <cstdint>

class SceneNode_d13570;

// The first 0x20 bytes of the node.
class SceneNodeFront_d13570
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual bool Matches(void* a_context, SceneNode_d13570* a_other);  // 05

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// The base class at 0x20.
class SceneNodePart_d13570
{
public:
    virtual bool IsWithin(void* a_context, SceneNode_d13570* a_other, bool a_asksNode);

    std::uint64_t unk08;  // 08
};

class SceneNode_d13570 : public SceneNodeFront_d13570, public SceneNodePart_d13570
{
public:
    bool IsWithin(void* a_context, SceneNode_d13570* a_other, bool a_asksNode) override;

    SceneNode_d13570* parent;  // 30
};
static_assert(sizeof(SceneNode_d13570) == 0x38, "SceneNode_d13570 size");
