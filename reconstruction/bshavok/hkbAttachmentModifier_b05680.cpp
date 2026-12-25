// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb05680 hkbAttachmentModifier::CalcContentStatistics
// CI hash: 0xb05680 ?CalcContentStatistics@hkbAttachmentModifier@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none.
#include "hkbAttachmentModifier_b05680.h"

// Reports its members, the attachment it made and what every object reports.
void hkbAttachmentModifier::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    CalcStatisticsFromClass(this, g_class325d4f0, a_collector);
    if (attachment) {
        a_collector->AddClassObject(g_attachmentInstanceName, attachment, 0x78, 0);
        a_collector->AddReferencedObject(g_constraintInstanceName, attachment->constraintInstance, 0);
    }
    hkReferencedObject::CalcContentStatistics(a_collector, &g_class325f770);
}
