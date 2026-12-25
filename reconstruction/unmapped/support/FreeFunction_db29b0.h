// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Buf_db29b0, StrNode_db29b0, StrPtr_db29b0, RetVal_db29b0, Gc_db29b0, Env_db29b0, Self_db29b0, data00, len08, ref10, node00, type00, str08, SetString, strMgr4F8, gcF0, ret08, env30, argc38, g_heap_db29b0, g_empty_db29b0, InitBuf_db29b0, GetArg_db29b0, ToNumber_db29b0, AppendChar_db29b0, CreateStr_db29b0, ReleaseRet_db29b0, FreeNode_db29b0, DestroyBuf_db29b0, Functiondb29b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buf_db29b0
{
    const char* data00;
    std::size_t len08;
    std::uint8_t unk10[0x20];
};

static_assert(sizeof(Buf_db29b0) == 0x30, "layout");
static_assert(offsetof(Buf_db29b0, len08) == 0x08, "layout");

struct StrNode_db29b0
{
    std::uint8_t unk00[0x10];
    std::uint32_t ref10;
};

static_assert(offsetof(StrNode_db29b0, ref10) == 0x10, "layout");

void FreeNode_db29b0(StrNode_db29b0* a_node);

struct StrPtr_db29b0
{
    StrNode_db29b0* node00;

    // Retains a reference to a_node on construction.
    inline explicit StrPtr_db29b0(StrNode_db29b0* a_node) : node00(a_node)
    {
        ++node00->ref10;
    }

    // Releases the held reference and frees the node when the count reaches zero.
    inline ~StrPtr_db29b0()
    {
        if (--node00->ref10 == 0u) {
            FreeNode_db29b0(node00);
        }
    }
};

struct RetVal_db29b0;

void ReleaseRet_db29b0(RetVal_db29b0* a_ret);

struct RetVal_db29b0
{
    std::uint8_t type00;
    std::uint8_t unk01[0x07];
    StrNode_db29b0* str08;

    // Replaces any existing value with a string reference to a_str.
    inline void SetString(const StrPtr_db29b0& a_str)
    {
        if (type00 >= 5u) {
            ReleaseRet_db29b0(this);
        }
        type00 = 5u;
        str08 = a_str.node00;
        ++a_str.node00->ref10;
    }
};

static_assert(offsetof(RetVal_db29b0, str08) == 0x08, "layout");

struct Gc_db29b0
{
    std::uint8_t unk00[0x4F8];
    void* strMgr4F8;
};

static_assert(offsetof(Gc_db29b0, strMgr4F8) == 0x4F8, "layout");

struct Env_db29b0
{
    std::uint8_t unk00[0xF0];
    Gc_db29b0* gcF0;
};

static_assert(offsetof(Env_db29b0, gcF0) == 0xF0, "layout");

struct Self_db29b0
{
    std::uint8_t unk00[0x08];
    RetVal_db29b0* ret08;
    std::uint8_t unk10[0x20];
    Env_db29b0* env30;
    std::int32_t argc38;
};

static_assert(offsetof(Self_db29b0, ret08) == 0x08, "layout");
static_assert(offsetof(Self_db29b0, env30) == 0x30, "layout");
static_assert(offsetof(Self_db29b0, argc38) == 0x38, "layout");

extern void* g_heap_db29b0;
extern const char g_empty_db29b0[];

void InitBuf_db29b0(Buf_db29b0* a_buf, void* a_heap);
void* GetArg_db29b0(Self_db29b0* a_self, std::int32_t a_index);
double ToNumber_db29b0(void* a_arg, Env_db29b0* a_env);
void AppendChar_db29b0(Buf_db29b0* a_buf, std::int64_t a_code);
StrNode_db29b0* CreateStr_db29b0(void* a_strMgr, const char* a_text, std::size_t a_len);
void DestroyBuf_db29b0(Buf_db29b0* a_buf);

void Functiondb29b0(Self_db29b0* a_self);
