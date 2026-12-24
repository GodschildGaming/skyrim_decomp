// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: constructor of a listener without state; class and base from the run-time type information.
// Adapted bodies: the compared body, from its twin 0x226c00 (gamebryo/nianimation/Owner226c00).
// SPDX-License-Identifier: CC0-1.0
// bhkObstacleRemovalListener, hkpEntityListener_4d1320: EXE_RTTI; the base is hkpEntityListener
// entityAddedCallback, entityRemovedCallback, entityShapeSetCallback, entitySetMotionTypeCallback, entityDeletedCallback, hkpEntity: CRASHLOGGER_PDB(59818@2026.10.24)
// a_entity: GUESS(low)
#pragma once

class hkpEntity;

// Is told about changes to a physics entity. The merged views of hkpEntityListener declare no callbacks.
class hkpEntityListener_4d1320
{
public:
    virtual ~hkpEntityListener_4d1320();  // 00
    virtual void entityAddedCallback(hkpEntity* a_entity);  // 01
    virtual void entityRemovedCallback(hkpEntity* a_entity);  // 02
    virtual void entityShapeSetCallback(hkpEntity* a_entity);  // 03
    virtual void entitySetMotionTypeCallback(hkpEntity* a_entity);  // 04
    virtual void entityDeletedCallback(hkpEntity* a_entity);  // 05
};

class bhkObstacleRemovalListener : public hkpEntityListener_4d1320
{
public:
    bhkObstacleRemovalListener();
    ~bhkObstacleRemovalListener() override;                    // 00
    void entityRemovedCallback(hkpEntity* a_entity) override;  // 02
};
static_assert(sizeof(bhkObstacleRemovalListener) == 0x8, "bhkObstacleRemovalListener size");
