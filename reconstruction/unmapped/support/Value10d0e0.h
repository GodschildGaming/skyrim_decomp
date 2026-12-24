// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value10d0e0, Value10ea10, Value10eb10, Value10f140, Value10f9a0, Value1127f0, Value112810, Value115970, Value115df0, Value115f30, Value115f50, Value11b300, Value11b320, Value11b8e0, Value11b8f0, Value11bd10, Value11bd30, Value11bd60, Value11bd80, Value11be10, Value11be20, Value11beb0, Value11bec0, Value122b90, Value1230e0, Value1257c0, Value1257e0, Value129330, Value129350, Value1305e0, Value130600, Value130a40, Value130e50, Value130e70, Value130e90, Value130eb0, Value130f10, Value130f20, Value1329a0, Value132b60, Value1335e0, Value1338c0, Value13f4b0, Value13f790, Value142480, Value142880: GUESS(low) STANDIN; named after their addresses
// a_value, a_second, a_other: GUESS(low)
// unk00, unk01, unk02, unk04, unk08, unk10, unk18: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

// Small values and their constructors.
struct Value10d0e0
{
    Value10d0e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Value10ea10
{
    Value10ea10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Value10eb10
{
    Value10eb10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Value10f140
{
    Value10f140();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Value10f9a0
{
    Value10f9a0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Value1127f0
{
    // By reference: the value is read through the address the caller gives.
    Value1127f0(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value112810
{
    // By reference: the value is read through the address the caller gives.
    Value112810(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value115970
{
    Value115970();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Value115df0
{
    Value115df0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Value115f30
{
    // By reference: the value is read through the address the caller gives.
    Value115f30(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value115f50
{
    // By reference: the value is read through the address the caller gives.
    Value115f50(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value11b300
{
    // By reference: the value is read through the address the caller gives.
    Value11b300(std::int32_t, void* const& a_value, void* const& a_second);

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};

struct Value11b320
{
    // By reference: the value is read through the address the caller gives.
    Value11b320(std::int32_t, void* const& a_value, void* const& a_second);

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};

struct Value11b8e0
{
    // By reference: the value is read through the address the caller gives.
    Value11b8e0(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value11b8f0
{
    // By reference: the value is read through the address the caller gives.
    Value11b8f0(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value11bd10
{
    Value11bd10(const Value11bd10& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value11bd30
{
    Value11bd30(const Value11bd30& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value11bd60
{
    Value11bd60(const Value11bd60& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value11bd80
{
    Value11bd80(const Value11bd80& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value11be10
{
    Value11be10(const bool& a_value);

    bool unk00;  // 00
};

struct Value11be20
{
    Value11be20(const bool& a_value);

    bool unk00;  // 00
};

struct Value11beb0
{
    // By reference: the value is read through the address the caller gives.
    Value11beb0(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value11bec0
{
    // By reference: the value is read through the address the caller gives.
    Value11bec0(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value122b90
{
    // By reference: the value is read through the address the caller gives.
    Value122b90(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value1230e0
{
    // By reference: the value is read through the address the caller gives.
    Value1230e0(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value1257c0
{
    // By reference: the value is read through the address the caller gives.
    Value1257c0(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value1257e0
{
    // By reference: the value is read through the address the caller gives.
    Value1257e0(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value129330
{
    // By reference: the value is read through the address the caller gives.
    Value129330(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value129350
{
    // By reference: the value is read through the address the caller gives.
    Value129350(void* const& a_value, const bool& a_second);

    void* unk00;  // 00
    bool  unk08;  // 08
};

struct Value1305e0
{
    // By reference: the value is read through the address the caller gives.
    Value1305e0(std::int32_t, void* const& a_value, void* const& a_second);

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};

struct Value130600
{
    // By reference: the value is read through the address the caller gives.
    Value130600(std::int32_t, void* const& a_value, void* const& a_second);

    void*         unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};

struct Value130a40
{
    // By reference: the value is read through the address the caller gives.
    Value130a40(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value130e50
{
    Value130e50(const Value130e50& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value130e70
{
    Value130e70(const Value130e70& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value130e90
{
    Value130e90(const Value130e90& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value130eb0
{
    Value130eb0(const Value130eb0& a_other);

    bool  unk00;  // 00
    bool  unk01;  // 01
    bool  unk02;  // 02
    void* unk08;  // 08
};

struct Value130f10
{
    // By reference: the value is read through the address the caller gives.
    Value130f10(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value130f20
{
    // By reference: the value is read through the address the caller gives.
    Value130f20(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value1329a0
{
    // By reference: the value is read through the address the caller gives.
    Value1329a0(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value132b60
{
    // By reference: the value is read through the address the caller gives.
    Value132b60(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value1335e0
{
    // By reference: the value is read through the address the caller gives.
    Value1335e0(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value1338c0
{
    // By reference: the value is read through the address the caller gives.
    Value1338c0(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value13f4b0
{
    // By reference: the value is read through the address the caller gives.
    Value13f4b0(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value13f790
{
    // By reference: the value is read through the address the caller gives.
    Value13f790(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value142480
{
    // By reference: the value is read through the address the caller gives.
    Value142480(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value142880
{
    // By reference: the value is read through the address the caller gives.
    Value142880(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};
