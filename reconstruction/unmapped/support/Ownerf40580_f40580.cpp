// Source exposure: mixed (binary-analysis of the pinned image; the NiPoint3 declaration in gamebryo/nimain/NiQuatTransform.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf40580 Ownerf40580::Run
// Adapted bodies: none.
// CI hash: 0xf40580 ?Run@Ownerf40580@@QEAAHAEAURecordf40580@@@Z
#include "Ownerf40580_f40580.h"

#include <utility>

// Runs the callback of each side that has one, the second time with the two sides swapped. Gives kNone when both
// results are kNone, kStop when either is kStop and kContinue otherwise.
std::int32_t Ownerf40580::Run(Recordf40580& a_record)
{
    std::int32_t first = kNone;
    std::int32_t second = kNone;
    if (a_record.object) {
        Testf40580 test = FindTest(*a_record.object, a_record.root);
        if (test) {
            first = test(&a_record);
        }
    }
    if (a_record.other) {
        Testf40580 test = FindTest(*a_record.other, a_record.otherRoot);
        if (test) {
            // NOTE: original leaves the two sides swapped after this call.
            a_record.object = std::exchange(a_record.other, a_record.object);
            const NiPoint3 point = a_record.pointA;
            a_record.pointA = a_record.pointB;
            a_record.pointB = point;
            second = test(&a_record);
        }
    }
    if (first == kNone && second == kNone) {
        return kNone;
    }
    if (first == kStop || second == kStop) {
        return kStop;
    }
    return kContinue;
}
