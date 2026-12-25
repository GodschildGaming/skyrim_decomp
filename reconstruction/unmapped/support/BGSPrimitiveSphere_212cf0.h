// Source exposure: mixed (CrashLogger PDB names; community headers through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. The memory tag scope is that of unmapped/support/BGSPrimitiveSphere_213830.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPrimitiveSphere_212cf0: CRASHLOGGER_PDB(59818@2026.10.24); BGSPrimitiveSphere, with the address in its name
// BGSPrimitive_212cf0: CRASHLOGGER_PDB(59818@2026.10.24); BGSPrimitive, with the address in its name
// Value212cf0, Value212cf0::unk00, Value212cf0::unk04, Value212cf0::unk08, Value212cf0::unk0C, PrimitiveType212cf0, kSphere, Slot01, type, extentX, extentY, extentZ, Create, SetRadius, a_radius, a_value: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "BGSPrimitiveSphere_213830.h"

// Four numbers the primitive takes over when it is made.
struct Value212cf0
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

enum class PrimitiveType212cf0 : std::uint32_t
{
    kSphere = 2,
};

// The common part of the primitives. No merged header declares it with its kind, extents and second virtual function.
class BGSPrimitive_212cf0
{
public:
    BGSPrimitive_212cf0() : extentX(0.0f), extentY(0.0f), extentZ(0.0f) {}

    virtual ~BGSPrimitive_212cf0();                    // 00
    virtual void Slot01(const Value212cf0& a_value);  // 01

    PrimitiveType212cf0 type;     // 08
    float               extentX;  // 0C
    float               extentY;  // 10
    float               extentZ;  // 14
};
static_assert(offsetof(BGSPrimitive_212cf0, extentX) == 0x0C, "BGSPrimitive_212cf0::extentX offset");
static_assert(sizeof(BGSPrimitive_212cf0) == 0x18, "BGSPrimitive_212cf0 size");

// The sphere primitive. The merged BGSPrimitiveSphere lacks the creating function and the three extents.
class BGSPrimitiveSphere_212cf0 : public BGSPrimitive_212cf0
{
public:
    static BGSPrimitiveSphere_212cf0* Create(float a_radius, const Value212cf0& a_value);  // compared: 0x212cf0

    ~BGSPrimitiveSphere_212cf0() override;  // 00

private:
    BGSPrimitiveSphere_212cf0() { type = PrimitiveType212cf0::kSphere; }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes this a sphere of the given size.
    void SetRadius(float a_radius)
    {
        extentX = extentY = extentZ = std::fabs(a_radius);
        type = PrimitiveType212cf0::kSphere;
    }
};
static_assert(sizeof(BGSPrimitiveSphere_212cf0) == 0x18, "BGSPrimitiveSphere_212cf0 size");
