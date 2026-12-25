// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TagScope_523200, Table_523200, Store_523200, Ctx_523200, Base_523200, Self_523200, saved00, flags00, table08, g_tlsTag_523200, g_self_523200, g_table_523200, g_countA_523200, g_countB_523200, g_ctx_523200, g_ready_523200, LoadTable_523200: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsTag_523200;  // external: tls:0x768

struct TagScope_523200
{
    std::uint32_t saved00;

    // Saves the current thread-local tag and replaces it with a_tag.
    explicit TagScope_523200(std::uint32_t a_tag) : saved00(g_tlsTag_523200)
    {
        g_tlsTag_523200 = a_tag;
    }

    // Restores the saved thread-local tag on scope exit.
    ~TagScope_523200()
    {
        g_tlsTag_523200 = saved00;
    }
};

struct Table_523200
{
    std::uint32_t flags00;
};

struct Store_523200
{
    Table_523200* table08;

    // Initializes the store wrapper with a_table.
    explicit Store_523200(Table_523200* a_table) : table08(a_table) {}

    // Virtual destructor for the table store wrapper.
    virtual ~Store_523200() {}
};

static_assert(offsetof(Store_523200, table08) == 0x08, "layout");
static_assert(sizeof(Store_523200) == 0x10, "layout");

struct Ctx_523200;

struct Base_523200
{
    ~Base_523200();
};

struct Self_523200 : Base_523200
{
    Self_523200();
};

extern Self_523200* g_self_523200;
extern Table_523200 g_table_523200;
extern std::uint32_t g_countA_523200;
extern std::uint32_t g_countB_523200;
extern Ctx_523200 g_ctx_523200;
extern bool g_ready_523200;

void LoadTable_523200(Ctx_523200* a_ctx, Store_523200* a_store, std::uint32_t a_flags, std::uint32_t a_count, std::uint32_t a_stride);
