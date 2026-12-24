// Source exposure: mixed (the pinned image listing; symbol names of the 2013 map; CrashLogger PDB names of the marker classes).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// InvMarkerData, ClampRotation, SetXRot, SetYRot, SetZRot: SYMBOLS(tesv-2013-map)
// zoom, rotationX, rotationY, rotationZ: CRASHLOGGER_PDB(59818@2026.10.24); the PDB has them as members of BSInvMarker
// kTwoPi, angle: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// How an item is turned and scaled in the inventory. The angles are stored in thousandths of a radian.
class InvMarkerData
{
public:
    void SetXRot(float angle);  // compared: 0xffea50
    void SetYRot(float angle);  // compared: 0xffeaa0
    void SetZRot(float angle);  // compared: 0xffeaf0

    float         zoom;       // 00
    std::uint16_t rotationX;  // 04
    std::uint16_t rotationY;  // 06
    std::uint16_t rotationZ;  // 08

private:
    static constexpr float kTwoPi = 6.2831855f;

    // Brings an angle in radians into one turn and gives it in the stored unit.
    static std::uint16_t ClampRotation(float angle)
    {
        while (angle < 0.0f) {
            angle += kTwoPi;
        }
        while (angle >= kTwoPi) {
            angle -= kTwoPi;
        }
        return static_cast<std::uint16_t>(angle * 1000.0f);
    }
};
static_assert(offsetof(InvMarkerData, rotationX) == 0x04, "InvMarkerData::rotationX offset");
static_assert(offsetof(InvMarkerData, rotationY) == 0x06, "InvMarkerData::rotationY offset");
static_assert(offsetof(InvMarkerData, rotationZ) == 0x08, "InvMarkerData::rotationZ offset");
