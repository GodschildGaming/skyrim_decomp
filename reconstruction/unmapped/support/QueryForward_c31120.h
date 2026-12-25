// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// QueryForward_c31120, Query_c31120, QuerySource_c31120, QueryReceiver_c31120, QueryOwner_c31120, Send, Submit, GetKind, Unk00, Unk01, Unk02, Unk03, a_owner, a_first, a_source, a_third, a_fourth, a_fifth, first, source, unk10, kind, third, fourth, fifth, unk00, receiver: GUESS(low); a query gathered from the arguments and handed to a receiver
// Use: GUESS(low); the image holds this code twice, and the number tells the copies apart
#pragma once

#include <cstdint>

// The object that says what kind the query is.
class QuerySource_c31120
{
public:
    virtual void  Unk00();
    virtual void  Unk01();
    virtual void  Unk02();
    virtual void  Unk03();
    virtual void* GetKind();  // 04
};

// The query as the receiver reads it.
struct Query_c31120
{
    void*                      first;   // 00
    QuerySource_c31120* const* source;  // 08
    void*                      unk10;   // 10, not filled in here
    void*                      kind;    // 18
    void*                      third;   // 20
    void*                      fourth;  // 28
    void*                      fifth;   // 30
};
static_assert(sizeof(Query_c31120) == 0x38, "Query_c31120 size");

// No data members: partial view of QueryReceiver_c31120.
class QueryReceiver_c31120
{
public:
    void Submit(const Query_c31120& a_query);  // callee at 0xc9cbb0
};

// Partial view of QueryOwner_c31120: the receiver that is stored at 0x08.
struct QueryOwner_c31120
{
    std::uint64_t        unk00;     // 00
    QueryReceiver_c31120 receiver;  // 08
};

// No data members: partial view of QueryForward_c31120.
template <int Use>
class QueryForward_c31120
{
public:
    void Send(QueryOwner_c31120* a_owner, void* a_first, QuerySource_c31120** a_source, void* a_third, void* a_fourth, void* a_fifth);
};
