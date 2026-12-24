// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: constructor of a listener without state; class and base from the run-time type information.
// Adapted bodies: the compared body, from its twin 0x226c00 (gamebryo/nianimation/Owner226c00).
// SPDX-License-Identifier: CC0-1.0
// bhkObstacleDeactivationListener, hkpEntityActivationListener: EXE_RTTI
// entityDeactivatedCallback, entityActivatedCallback, hkpEntity: CRASHLOGGER_PDB(59818@2026.10.24)
// a_entity: GUESS(low)
#pragma once

class hkpEntity;

// Is told when a physics entity falls asleep or wakes up.
class hkpEntityActivationListener
{
public:
    virtual ~hkpEntityActivationListener();                         // 00
    virtual void entityDeactivatedCallback(hkpEntity* a_entity) = 0;  // 01
    virtual void entityActivatedCallback(hkpEntity* a_entity) = 0;    // 02
};

class bhkObstacleDeactivationListener : public hkpEntityActivationListener
{
public:
    bhkObstacleDeactivationListener();
    ~bhkObstacleDeactivationListener() override;                  // 00
    void entityDeactivatedCallback(hkpEntity* a_entity) override;  // 01
    void entityActivatedCallback(hkpEntity* a_entity) override;    // 02
};
static_assert(sizeof(bhkObstacleDeactivationListener) == 0x8, "bhkObstacleDeactivationListener size");
