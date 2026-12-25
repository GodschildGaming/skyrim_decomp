// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Policy_9fc270, PolicyVtbl_9fc270, VM_9fc270, VMVtbl_9fc270, Form_9fc270, FixedStrCore_9fc270, FixedStr_9fc270, Payload_9fc270, Mgr_9fc270, g_mgr3258ee8, g_errMsg1992e70, Dispatch_9af5e0, Function9fc270, unk00, getHandle20, vtable00, trace10, unk18, getPolicy168, formID14, data00, formID00, str08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Policy_9fc270;
struct VM_9fc270;
struct Mgr_9fc270;
struct Payload_9fc270;

struct PolicyVtbl_9fc270
{
    void* unk00[4];
    std::uint64_t (*getHandle20)(Policy_9fc270* a_policy, std::uint32_t a_typeID, void* a_obj);
};
static_assert(offsetof(PolicyVtbl_9fc270, getHandle20) == 0x20, "PolicyVtbl_9fc270::getHandle20");

struct Policy_9fc270
{
    const PolicyVtbl_9fc270* vtable00;
};

struct VMVtbl_9fc270
{
    void* unk00[2];
    void (*trace10)(VM_9fc270* a_vm, const char* a_msg, std::uint32_t a_stackID, std::uint32_t a_severity);
    void* unk18[42];
    Policy_9fc270* (*getPolicy168)(VM_9fc270* a_vm);
};
static_assert(offsetof(VMVtbl_9fc270, trace10) == 0x10, "VMVtbl_9fc270::trace10");
static_assert(offsetof(VMVtbl_9fc270, getPolicy168) == 0x168, "VMVtbl_9fc270::getPolicy168");

struct VM_9fc270
{
    const VMVtbl_9fc270* vtable00;
};

struct Form_9fc270
{
    std::uint8_t  unk00[0x14];
    std::uint32_t formID14;
};
static_assert(offsetof(Form_9fc270, formID14) == 0x14, "Form_9fc270::formID14");

struct FixedStrCore_9fc270
{
    FixedStrCore_9fc270(const FixedStrCore_9fc270& a_other);  // callee: 0xeb1040
    ~FixedStrCore_9fc270();                                   // callee: 0xeb1100

    const char* data00;
};
static_assert(sizeof(FixedStrCore_9fc270) == 0x8, "FixedStrCore_9fc270 size");

struct FixedStr_9fc270 : FixedStrCore_9fc270
{
    // Copies the underlying fixed string.
    FixedStr_9fc270(const FixedStr_9fc270& a_other) :
        FixedStrCore_9fc270(a_other)
    {}
};
static_assert(sizeof(FixedStr_9fc270) == 0x8, "FixedStr_9fc270 size");

struct Payload_9fc270
{
    // Stores a_formID and copies a_str.
    Payload_9fc270(std::uint32_t a_formID, const FixedStr_9fc270& a_str) :
        formID00(a_formID),
        str08(a_str)
    {}

    std::uint32_t   formID00;
    FixedStr_9fc270 str08;
};
static_assert(offsetof(Payload_9fc270, str08) == 0x8, "Payload_9fc270::str08");
static_assert(sizeof(Payload_9fc270) == 0x10, "Payload_9fc270 size");

extern Mgr_9fc270* g_mgr3258ee8;
extern const char  g_errMsg1992e70[];

void Dispatch_9af5e0(Mgr_9fc270* a_mgr, Payload_9fc270* a_payload, std::uint64_t a_handle);  // callee: 0x9af5e0

void Function9fc270(VM_9fc270* a_vm, std::uint32_t a_stackID, void* a_obj, const Form_9fc270* a_form, const FixedStr_9fc270& a_str);  // compared: 0x9fc270
