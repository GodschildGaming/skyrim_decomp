// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// StrNode_dc25f0, StrNode_dc25f0::unk00, StrNode_dc25f0::refCount, StrNode_dc25f0::Release, StrRef_dc25f0, StrRef_dc25f0::node, ReleaseStr_dc25f0, Pool_dc25f0, Pool_dc25f0::CreateStr, Mgr_dc25f0, Mgr_dc25f0::unk00, Mgr_dc25f0::pool4F8, Mgr_dc25f0::GetPool, Env_dc25f0, Env_dc25f0::mgr00, Env_dc25f0::CreateConstString, Val_dc25f0, Val_dc25f0::type, Val_dc25f0::unk01, DestroyVal_dc25f0, Flags_dc25f0, Flags_dc25f0::bits, PrimaryBase_dc25f0, PrimaryBase_dc25f0::unk08, ObjectBase_dc25f0, ObjectBase_dc25f0::Slot01..Slot09, ObjectBase_dc25f0::SetMemberRaw, ObjectBase_dc25f0::SetMember, ProtoBase_dc25f0, Proto_dc25f0, InitMethods_dc25f0, g_ctorFn_dc25f0, g_memberName_dc25f0, g_methods_dc25f0, a_env, a_text, a_len, a_flags, a_node, a_val, a_name, a_obj, a_methods, a_count, a_ctorFn: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrNode_dc25f0;
void ReleaseStr_dc25f0(StrNode_dc25f0* a_node);

struct StrNode_dc25f0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10

    void Release()
    {
        if (--refCount == 0) {
            ReleaseStr_dc25f0(this);
        }
    }
};
static_assert(offsetof(StrNode_dc25f0, refCount) == 0x10, "StrNode_dc25f0::refCount offset");

struct StrRef_dc25f0
{
    StrNode_dc25f0* node;  // 00

    explicit StrRef_dc25f0(StrNode_dc25f0* a_node) : node(a_node)
    {
        ++node->refCount;
    }

    ~StrRef_dc25f0()
    {
        node->Release();
    }
};

struct Pool_dc25f0
{
    StrNode_dc25f0* CreateStr(const char* a_text, std::uint32_t a_len, std::uint32_t a_flags);
};

struct Mgr_dc25f0
{
    std::uint8_t unk00[0x4F8];  // 000
    Pool_dc25f0* pool4F8;       // 4F8

    Pool_dc25f0* GetPool() const { return pool4F8; }
};
static_assert(offsetof(Mgr_dc25f0, pool4F8) == 0x4F8, "Mgr_dc25f0::pool4F8 offset");

struct Env_dc25f0
{
    Mgr_dc25f0* mgr00;  // 00

    StrRef_dc25f0 CreateConstString(const char* a_text, std::uint32_t a_len) const
    {
        Mgr_dc25f0* const mgr = mgr00;
        return StrRef_dc25f0(mgr->GetPool()->CreateStr(a_text, a_len, 0));
    }
};

struct Val_dc25f0;
void DestroyVal_dc25f0(Val_dc25f0* a_val);

struct Val_dc25f0
{
    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01

    Val_dc25f0() : type(0x0A) {}
    ~Val_dc25f0() { DestroyVal_dc25f0(this); }
};
static_assert(sizeof(Val_dc25f0) == 0x20, "Val_dc25f0 size");

struct Flags_dc25f0
{
    std::uint8_t bits;  // 00
};

class PrimaryBase_dc25f0
{
public:
    virtual ~PrimaryBase_dc25f0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(PrimaryBase_dc25f0) == 0x20, "PrimaryBase_dc25f0 size");

class ObjectBase_dc25f0
{
public:
    virtual ~ObjectBase_dc25f0();  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual void Slot05();         // 05
    virtual void Slot06();         // 06
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08
    virtual void Slot09();         // 09
    virtual bool SetMemberRaw(Env_dc25f0* a_env, const StrRef_dc25f0* a_name, const Val_dc25f0* a_val, const Flags_dc25f0* a_flags);  // 0A

    bool SetMember(Env_dc25f0* a_env, const StrRef_dc25f0& a_name, const Val_dc25f0& a_val, const Flags_dc25f0& a_flags)
    {
        return SetMemberRaw(a_env, &a_name, &a_val, &a_flags);
    }
};

class ProtoBase_dc25f0 : public PrimaryBase_dc25f0, public ObjectBase_dc25f0
{
public:
    ProtoBase_dc25f0(Env_dc25f0* a_env, void* a_ctorFn);
};

class Proto_dc25f0 : public ProtoBase_dc25f0
{
public:
    explicit Proto_dc25f0(Env_dc25f0* a_env);  // compared: 0xdc25f0
};

void InitMethods_dc25f0(ObjectBase_dc25f0* a_obj, Env_dc25f0* a_env, const void* a_methods, std::uint8_t a_count);

extern void*       g_ctorFn_dc25f0;
extern const char  g_memberName_dc25f0[];
extern const void* g_methods_dc25f0;
