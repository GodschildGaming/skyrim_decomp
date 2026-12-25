// Source exposure: mixed (the pinned image listing; unmapped/support/Global3356368.h for the allocation hook).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from unmapped/support/Owner13c77d0_13c77d0 (the three shared pointers) and unmapped/support/Owner131e620_131e620 (the second base of the passed object), rewritten for the pinned image listing.
// 0x131e1c0 SessionFactory131e1c0::Function131e1c0
// CI hash: 0x131e1c0 ?Function131e1c0@SessionFactory131e1c0@@SAPEAUJob13c78a0@@AEBV?$shared_ptr@X@std@@00AEBQEAUDerived131e1c0@@_K2@Z
// 0x131e440 SessionFactory131e1c0::Function131e440
// CI hash: 0x131e440 ?Function131e440@SessionFactory131e1c0@@SAPEAUJob13c6ca0@@AEBV?$shared_ptr@X@std@@00AEBQEAUDerived131e1c0@@_K2@Z
// Adapted bodies: Owner13c77d0::Function13c77d0 (reconstruction/unmapped/support/Owner13c77d0_13c77d0.cpp), Owner131e620::Function131e620 (reconstruction/unmapped/support/Owner131e620_131e620.cpp)
#include "SessionFactory131e1c0.h"

// Allocates the object that 0x13c78a0 initialises, passes the arguments on, and returns what that function returns.
Job13c78a0* SessionFactory131e1c0::Function131e1c0(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    const std::shared_ptr<void>& a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    Job13c78a0* const job = static_cast<Job13c78a0*>(Global3356368::unk(sizeof(Job13c78a0)));
    return job->Init_13c78a0(a_first, a_second, a_third, a_object, a_p5, a_p6);
}

// Allocates the object that 0x13c6ca0 initialises, passes the arguments on, and returns what that function returns.
Job13c6ca0* SessionFactory131e1c0::Function131e440(
    const std::shared_ptr<void>& a_first,
    const std::shared_ptr<void>& a_second,
    const std::shared_ptr<void>& a_third,
    Derived131e1c0* const& a_object,
    std::uint64_t a_p5,
    std::uint64_t a_p6)
{
    Job13c6ca0* const job = static_cast<Job13c6ca0*>(Global3356368::unk(sizeof(Job13c6ca0)));
    return job->Init_13c6ca0(a_first, a_second, a_third, a_object, a_p5, a_p6);
}
