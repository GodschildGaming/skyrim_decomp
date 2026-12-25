// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Context_3b91d0, Actor_3b91d0, Action_3b91d0, TreeNode_3b91d0, Entry_3b91d0, QueryBuf_3b91d0, Result_3b91d0, LookupDefaultAction_3b91d0, LookupNode_3b91d0, FindEntry_3b91d0, InitQuery_3b91d0, FindResult_3b91d0, CheckResult_3b91d0, Function3b91d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Context_3b91d0;
struct TreeNode_3b91d0;
struct Entry_3b91d0;

struct Actor_3b91d0 {
    std::uint8_t unk00[0x68];
    void* field68;
};
static_assert(offsetof(Actor_3b91d0, field68) == 0x68, "Actor_3b91d0::field68 offset");

struct Action_3b91d0 {
    std::uint8_t unk00[0x28];
    std::uint32_t id28;
};
static_assert(offsetof(Action_3b91d0, id28) == 0x28, "Action_3b91d0::id28 offset");

struct QueryBuf_3b91d0 {
    std::uint64_t unk00[8];
};
static_assert(sizeof(QueryBuf_3b91d0) == 0x40, "QueryBuf_3b91d0 size");

struct Result_3b91d0 {
    std::uint8_t unk00[0x2A];
    std::uint8_t flags2A;
};
static_assert(offsetof(Result_3b91d0, flags2A) == 0x2A, "Result_3b91d0::flags2A offset");

Action_3b91d0* LookupDefaultAction_3b91d0(std::uint32_t index);
TreeNode_3b91d0* LookupNode_3b91d0(Context_3b91d0* ctx, Actor_3b91d0* actor);
Entry_3b91d0* FindEntry_3b91d0(TreeNode_3b91d0* node, std::uint32_t actionId);
void InitQuery_3b91d0(QueryBuf_3b91d0* query, Actor_3b91d0* actor, void* target, void* extra);
Result_3b91d0* FindResult_3b91d0(Entry_3b91d0* entry, QueryBuf_3b91d0* query, void* actorField68);
bool CheckResult_3b91d0(Result_3b91d0* result);

Result_3b91d0* Function3b91d0(Context_3b91d0* ctx, Actor_3b91d0* actor, void* target, Action_3b91d0* action);
