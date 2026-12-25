// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintInstance, hkbAttachmentModifier: EXE_RTTI STANDIN; only what these functions need is declared
// g_class325f770, g_class325d4f0, AttachmentInstance, unk00, constraintInstance, CalcStatisticsFromClass, CalcContentStatistics, unk10, attachment, g_attachmentInstanceName, g_constraintInstanceName: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbAttachmentModifier (hkbModifier, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

// Texts of the game, referred to and not repeated here.
extern const char g_attachmentInstanceName[];  // data at 0x19e4448
extern const char g_constraintInstanceName[];  // data at 0x19e4460

// The descriptions of classes that are passed on.
extern const hkClass g_class325f770;
extern const hkClass g_class325d4f0;

class hkpConstraintInstance;

struct AttachmentInstance
{
    std::uint8_t           unk00[0x70];         // 00
    hkpConstraintInstance* constraintInstance;  // 70
};

void CalcStatisticsFromClass(const void* a_object, const hkClass& a_class, hkStatisticsCollector* a_collector);  // callee at 0xaa89f0

class hkbAttachmentModifier : public hkReferencedObject
{
public:
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t        unk10[0xB0];  // 10
    AttachmentInstance* attachment;   // C0
};
