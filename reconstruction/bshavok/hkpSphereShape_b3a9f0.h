// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSphereShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSphereShape::radius: CRASHLOGGER_PDB(59818@2026.10.24)
// TimerCommand, name, ticks, unk0C, MonitorStream, unk00, current, unk10, end, g_monitorStreamTlsSlot, AddTimerCommand, RayCastInput, CastRayAgainstSphere, CastRay, g_castTimerName, g_timerEnd: GUESS(low); offsets and sizes are from the listing
// RayCastOutput: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpSphereShape (hkpConvexShape, hkpSphereRepShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Texts of the game, referred to and not repeated here.
extern const char g_castTimerName[];  // data at 0x19e7208
extern const char g_timerEnd[];       // data at 0x19c09c0

struct TimerCommand
{
    const char*   name;   // 00
    std::uint32_t ticks;  // 08
    std::uint32_t unk0C;  // 0C
};

// Where one thread writes down what it did when.
struct MonitorStream
{
    void*         unk00;    // 00
    TimerCommand* current;  // 08
    void*         unk10;    // 10
    TimerCommand* end;      // 18
};

extern std::uint32_t g_monitorStreamTlsSlot;

// Writes a named time stamp to the stream of this thread.
inline void AddTimerCommand(const char* a_name)
{
    MonitorStream* stream = static_cast<MonitorStream*>(TlsGetValue(g_monitorStreamTlsSlot));
    if (stream->current < stream->end) {
        TimerCommand* command = stream->current;
        command->name = a_name;
        command->ticks = static_cast<std::uint32_t>(__rdtsc());  // the time stamp counter
        stream->current = command + 1;
    }
}

struct RayCastInput;
struct RayCastOutput;

hkBool CastRayAgainstSphere(float a_radius, const RayCastInput& a_input, RayCastOutput& a_output);  // callee at 0xb3af00

class hkpSphereShape : public hkpShape
{
public:
    virtual hkBool CastRay(const RayCastInput& a_input, RayCastOutput& a_output) const;

    float radius;  // 20
};
