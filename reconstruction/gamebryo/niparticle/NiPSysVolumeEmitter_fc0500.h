// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiPSysVolumeEmitter_fc0500::NiPSysVolumeEmitter_fc0500, NiPSysVolumeEmitter_fc0500, NiPSysEmitter_fc0500, NiColorA_fc0500, emitterObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// unknown30, a_order, a_name, a_emitterObject, a_speed, a_speedVar, a_declination, a_declinationVar, a_planarAngle, a_planarAngleVar, a_color, a_radius, a_lifeSpan, a_lifeSpanVar, a_radiusVar, r, g, b, a: GUESS(low); the order value 1000 is passed by every emitter
// refCount, name, order, target, active: CRASHLOGGER_PDB(59818@2026.10.24); the shared particle modifier fields
#pragma once

#include <cstdint>

class NiAVObject;

struct NiColorA_fc0500 {
    float r;  // 00
    float g;  // 04
    float b;  // 08
    float a;  // 0C
};

// Partial view of NiPSysEmitter: its constructor and destructor only.
class NiPSysEmitter_fc0500 {
public:
    virtual ~NiPSysEmitter_fc0500();
protected:
    NiPSysEmitter_fc0500(const char* a_name, std::uint32_t a_order, float a_speed, float a_speedVar, float a_declination, float a_declinationVar, float a_planarAngle, float a_planarAngleVar, NiColorA_fc0500 a_color, float a_radius, float a_lifeSpan, float a_lifeSpanVar, float a_radiusVar);
    std::uint32_t refCount;        // 08
    const char* name;              // 10
    std::uint32_t order;           // 18
    void* target;                  // 20
    bool active;                   // 28
    std::uint8_t unknown30[0x40];  // 30
};

// An emitter that places particles in the space of a scene object.
class NiPSysVolumeEmitter_fc0500 : public NiPSysEmitter_fc0500 {
public:
    NiPSysVolumeEmitter_fc0500(const char* a_name, NiAVObject* a_emitterObject, float a_speed, float a_speedVar, float a_declination, float a_declinationVar, float a_planarAngle, float a_planarAngleVar, NiColorA_fc0500 a_color, float a_radius, float a_lifeSpan, float a_lifeSpanVar, float a_radiusVar);  // compared: 0xfc0500
    ~NiPSysVolumeEmitter_fc0500() override;
    NiAVObject* emitterObject;  // 70
};
