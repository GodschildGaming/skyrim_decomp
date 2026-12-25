// Source exposure: mixed (type names of the executable and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base classes are from the merged header Object130a390.h in unmapped/support
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// FlaggedJob, Result13952e0, Result1483dc0: GUESS(low) STANDIN; the original classes are unknown and the view is partial
// flag18, Function1395300, a_job: GUESS(low)
// PrimaryBase130a390, Slot06, flag10, flag11: GUESS(low) STANDIN; declared in the included header Object130a390.h
#pragma once

#include <atomic>
#include <cstddef>

#include "Object130a390.h"

// What tells the two classes apart is not known; these only name it.
struct Result13952e0;
struct Result1483dc0;

// A job that counts as done only once a flag of its own is set too. guess: one template, since the classes of the tables
// 0x1b006c0 and 0x1b20a08 have the same layout and equal code in this slot. The merged Operation1390830 is a view of the
// same classes from their destructor, over a base that has no other slot.
template <class Result>
class FlaggedJob : public PrimaryBase130a390
{
public:
    bool Slot06() override;  // 06, compared: 0x13952e0 and 0x1483dc0

    std::atomic<bool> flag18;  // 18, slot 3 sets it with an atomic exchange
};
static_assert(offsetof(FlaggedJob<Result13952e0>, flag18) == 0x18, "FlaggedJob::flag18 offset");
static_assert(offsetof(FlaggedJob<Result1483dc0>, flag18) == 0x18, "FlaggedJob::flag18 offset");

bool Function1395300(const PrimaryBase130a390* a_job);  // compared: 0x1395300
