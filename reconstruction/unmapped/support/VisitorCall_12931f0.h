// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VisitorCall_12931f0, VisitorRange_12931f0, VisitEach, Collect, Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, a_range, a_function, first, last, end: GUESS(low); an object that collects a range and runs a function over it
// ForEach: STANDIN GUESS(low); the function that VisitEach passes is an empty stand-in, because its body is not compared here
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <functional>

// What the object fills in: three pointers that start as null.
template <int Use>
struct VisitorRange_12931f0
{
    void* first = nullptr;  // 00
    void* last = nullptr;   // 08
    void* end = nullptr;    // 10
};

// Runs a function over a collected range.
template <int Use>
void ForEach(VisitorRange_12931f0<Use>& a_range, std::function<void()> a_function);

// Partial view of VisitorCall_12931f0: the virtual functions up to the one that collects.
template <int Use>
class VisitorCall_12931f0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Collect(VisitorRange_12931f0<Use>& a_range);  // 06

    void VisitEach();
};
