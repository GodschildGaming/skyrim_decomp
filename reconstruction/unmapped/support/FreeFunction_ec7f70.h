// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec7f70, BaseEc7f70, SubObjectEc7f70, NodeEc7f70, FieldPairEc7f70, SingletonEc7f70, SingletonStorageEc7f70, InitNodeEc7f70, g_instanceEc7f70, g_storageEc7f70, flags3FC, low00, high04, base00, sub08, subPtr10, node18, field20, field28, count2C, instance: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseEc7f70
{
    std::uint64_t unk00;

    // Constructs the base subobject.
    BaseEc7f70();
};
static_assert(sizeof(BaseEc7f70) == 0x08, "BaseEc7f70 size");

struct NodeEc7f70
{
    std::uint8_t unk00[0x3FC];
    std::uint32_t flags3FC;
};
static_assert(offsetof(NodeEc7f70, flags3FC) == 0x3FC, "NodeEc7f70::flags3FC offset");

struct SubObjectEc7f70
{
    std::uint64_t unk00;

    // Constructs the managed subobject with its initial parameter.
    explicit SubObjectEc7f70(std::uint32_t a_param);

    // Destroys the managed subobject.
    ~SubObjectEc7f70();
};
static_assert(sizeof(SubObjectEc7f70) == 0x08, "SubObjectEc7f70 size");

struct FieldPairEc7f70
{
    std::uint32_t low00;
    std::uint32_t high04;
};
static_assert(offsetof(FieldPairEc7f70, low00) == 0x00, "FieldPairEc7f70::low00 offset");
static_assert(offsetof(FieldPairEc7f70, high04) == 0x04, "FieldPairEc7f70::high04 offset");
static_assert(sizeof(FieldPairEc7f70) == 0x08, "FieldPairEc7f70 size");

// Initializes a node from the subobject and outputs the node pointer and status flag.
extern bool InitNodeEc7f70(SubObjectEc7f70* a_sub, NodeEc7f70** a_outNode, FieldPairEc7f70* a_field, std::uint32_t* a_outFlag);

struct SingletonEc7f70
{
    BaseEc7f70 base00;
    SubObjectEc7f70 sub08;
    SubObjectEc7f70* subPtr10;
    NodeEc7f70* node18;
    FieldPairEc7f70 field20;
    std::uint32_t field28;
    std::uint32_t count2C;

    // Constructs the singleton instance and performs its initial node setup.
    SingletonEc7f70()
        : base00()
        , sub08(0x8Cu)
        , subPtr10(&sub08)
        , node18(nullptr)
        , field20{ 0u, 0u }
        , field28(0u)
        , count2C(0u)
    {
        NodeEc7f70* outNode = nullptr;
        std::uint32_t outFlag = 0u;
        bool succeeded = InitNodeEc7f70(&sub08, &outNode, &field20, &outFlag);
        node18 = outNode;
        if (outFlag != 0u) {
            // NOTE: original function does not check outNode for null when outFlag is nonzero.
            outNode->flags3FC = 0x80000000u;
        }
        count2C += static_cast<std::uint32_t>(succeeded);
    }
};
static_assert(offsetof(SingletonEc7f70, base00) == 0x00, "SingletonEc7f70::base00 offset");
static_assert(offsetof(SingletonEc7f70, sub08) == 0x08, "SingletonEc7f70::sub08 offset");
static_assert(offsetof(SingletonEc7f70, subPtr10) == 0x10, "SingletonEc7f70::subPtr10 offset");
static_assert(offsetof(SingletonEc7f70, node18) == 0x18, "SingletonEc7f70::node18 offset");
static_assert(offsetof(SingletonEc7f70, field20) == 0x20, "SingletonEc7f70::field20 offset");
static_assert(offsetof(SingletonEc7f70, field28) == 0x28, "SingletonEc7f70::field28 offset");
static_assert(offsetof(SingletonEc7f70, count2C) == 0x2C, "SingletonEc7f70::count2C offset");
static_assert(sizeof(SingletonEc7f70) == 0x30, "SingletonEc7f70 size");

union SingletonStorageEc7f70
{
    SingletonEc7f70 instance;

    // Default-constructs uninitialized static storage.
    SingletonStorageEc7f70() {}

    // Trivial destructor for static storage.
    ~SingletonStorageEc7f70() {}
};

extern SingletonEc7f70* g_instanceEc7f70;
extern SingletonStorageEc7f70 g_storageEc7f70;

// Lazily constructs the global singleton instance in static storage if not yet initialized.
void Functionec7f70();
