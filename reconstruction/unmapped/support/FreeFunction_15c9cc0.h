// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c9cc0, StringBuf_15c9cc0, StrHolder_15c9cc0, ArgSlot_15c9cc0, ArgList_15c9cc0, Node_15c9cc0, InnerHolder_15c9cc0, Context_15c9cc0, g_emptyString_15c9cc0, SetString_15c9cc0, FindNode_15c9cc0, AttachNode_15c9cc0, SetInnerFlag_15c9cc0, NotifyNode_15c9cc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringBuf_15c9cc0
{
    char* data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
};
static_assert(offsetof(StringBuf_15c9cc0, data00) == 0x00, "StringBuf_15c9cc0::data00 offset");
static_assert(offsetof(StringBuf_15c9cc0, size08) == 0x08, "StringBuf_15c9cc0::size08 offset");
static_assert(offsetof(StringBuf_15c9cc0, capacity0A) == 0x0A, "StringBuf_15c9cc0::capacity0A offset");

struct StrHolder_15c9cc0
{
    const char* text00;
};
static_assert(offsetof(StrHolder_15c9cc0, text00) == 0x00, "StrHolder_15c9cc0::text00 offset");

struct ArgSlot_15c9cc0
{
    const StrHolder_15c9cc0* holder00;
};
static_assert(offsetof(ArgSlot_15c9cc0, holder00) == 0x00, "ArgSlot_15c9cc0::holder00 offset");

struct ArgList_15c9cc0
{
    const ArgSlot_15c9cc0* slot00;
};
static_assert(offsetof(ArgList_15c9cc0, slot00) == 0x00, "ArgList_15c9cc0::slot00 offset");

struct Node_15c9cc0
{
    std::uint8_t unk00[0xDF];
    std::uint8_t flagDF;
};
static_assert(offsetof(Node_15c9cc0, flagDF) == 0xDF, "Node_15c9cc0::flagDF offset");

struct InnerHolder_15c9cc0
{
    std::uint8_t unk00[0x08];
    void* target08;
};
static_assert(offsetof(InnerHolder_15c9cc0, target08) == 0x08, "InnerHolder_15c9cc0::target08 offset");

struct Context_15c9cc0
{
    std::uint8_t unk00[0x68];
    Node_15c9cc0* node68;
    InnerHolder_15c9cc0* holder70;
    std::uint8_t unk78[0x192];
    std::uint8_t active20A;
};
static_assert(offsetof(Context_15c9cc0, node68) == 0x68, "Context_15c9cc0::node68 offset");
static_assert(offsetof(Context_15c9cc0, holder70) == 0x70, "Context_15c9cc0::holder70 offset");
static_assert(offsetof(Context_15c9cc0, active20A) == 0x20A, "Context_15c9cc0::active20A offset");

extern const char g_emptyString_15c9cc0[];
bool SetString_15c9cc0(StringBuf_15c9cc0* a_buf, const char* a_text, std::uint32_t a_len);
Node_15c9cc0* FindNode_15c9cc0(StringBuf_15c9cc0* a_name);
void AttachNode_15c9cc0(Context_15c9cc0* a_ctx, Node_15c9cc0* a_node);
void SetInnerFlag_15c9cc0(void* a_target, bool a_flag);
void NotifyNode_15c9cc0(Context_15c9cc0* a_ctx, Node_15c9cc0* a_node);

void Function15c9cc0(Context_15c9cc0* a_ctx, void* a_unused, const ArgList_15c9cc0* a_args, std::uint32_t a_skip);  // compared: 0x15c9cc0
