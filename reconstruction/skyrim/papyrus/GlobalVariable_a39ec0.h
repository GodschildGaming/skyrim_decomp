// Source exposure: mixed (community declarations; sibling source f3_decomp, only named by the origin check; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// papyrus::GlobalVariable::SetValue: OBSERVED; the name the image registers 0xa39ec0 under for the script class
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// VM::TraceStack, a_str, a_stackID, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/IVirtualMachine.h
// VM::Slot00, VM::Slot01, Severity, Severity::kError: GUESS(low)
// TESGlobal, TESGlobal::formFlags, TESGlobal::value, TESGlobal::RecordFlags::kConstant: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESGlobal::unk00, TESGlobal::unk14, TESGlobal::kConstantBit, TestBit, a_flags, a_bit, kText19a5790, a_vm, a_self, a_value: GUESS(low); kConstantBit is the bit number of kConstant
#pragma once

#include <cstddef>
#include <cstdint>

enum class Severity : std::uint32_t
{
    kError = 2
};

class VM
{
public:
    virtual void Slot00();                                                                     // 00
    virtual void Slot01();                                                                     // 01
    virtual bool TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESGlobal
{
public:
    static constexpr std::uint32_t kConstantBit = 6;

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
    std::uint8_t  unk14[0x20];  // 14
    float         value;        // 34
};
static_assert(offsetof(TESGlobal, formFlags) == 0x10, "TESGlobal::formFlags offset");
static_assert(offsetof(TESGlobal, value) == 0x34, "TESGlobal::value offset");

extern const char kText19a5790[];

namespace papyrus
{
    class GlobalVariable
    {
    public:
        static void SetValue(VM* a_vm, std::uint32_t a_stackID, TESGlobal* a_self, float a_value);  // compared: 0xa39ec0
    };
}
