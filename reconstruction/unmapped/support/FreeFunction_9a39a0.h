// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function9a39a0, Heap9a39a0, g_heap9a39a0, TestBit9a39a0, Value9a39a0, ValueArray9a39a0, ResponseArgsBase9a39a0, ResponseArgsList9a39a0, StatVisitor9a39a0, ReleaseManaged9a39a0, PushValue9a39a0, DestroyValues9a39a0, ForEachStat9a39a0, Respond9a39a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap9a39a0
{
    virtual void Vfunc00();          // 00
    virtual void Vfunc01();          // 08
    virtual void Vfunc02();          // 10
    virtual void Vfunc03();          // 18
    virtual void Vfunc04();          // 20
    virtual void Vfunc05();          // 28
    virtual void Vfunc06();          // 30
    virtual void Vfunc07();          // 38
    virtual void Vfunc08();          // 40
    virtual void Vfunc09();          // 48
    virtual void Vfunc0A();          // 50
    virtual void Vfunc0B();          // 58
    virtual void Free(void* a_ptr);  // 60
};

extern Heap9a39a0* g_heap9a39a0;

void ReleaseManaged9a39a0(void* a_iface, void** a_slot, void* a_data);
void DestroyValues9a39a0(void* a_data, std::size_t a_size);

inline bool TestBit9a39a0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct Value9a39a0
{
    void* iface;         // 00
    std::uint32_t type;  // 08
    std::uint32_t unk0C; // 0C
    void* data;          // 10

    Value9a39a0() : iface(nullptr), type(1), data(nullptr) {}

    ~Value9a39a0()
    {
        if (TestBit9a39a0(type, 6))
        {
            ReleaseManaged9a39a0(iface, &iface, data);
            iface = nullptr;
        }
    }
};

struct ValueArray9a39a0;
void PushValue9a39a0(ValueArray9a39a0* a_array, const Value9a39a0* a_value);

struct ValueArray9a39a0
{
    void* data;            // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10

    ValueArray9a39a0() : data(nullptr), size(0), capacity(0) {}

    ~ValueArray9a39a0()
    {
        DestroyValues9a39a0(data, size);
        g_heap9a39a0->Free(data);
    }
};

struct ResponseArgsBase9a39a0
{
    virtual ~ResponseArgsBase9a39a0() {}
};

struct ResponseArgsList9a39a0 : ResponseArgsBase9a39a0
{
    ValueArray9a39a0 values;  // 08

    ResponseArgsList9a39a0() : values()
    {
        Value9a39a0 initial;
        PushValue9a39a0(&values, &initial);
    }

    ~ResponseArgsList9a39a0() override = default;
};

struct StatVisitor9a39a0
{
    virtual void Visit();

    explicit StatVisitor9a39a0(ResponseArgsList9a39a0* a_args) : args(a_args) {}

    ResponseArgsList9a39a0* args;  // 08
};

void ForEachStat9a39a0(StatVisitor9a39a0* a_visitor);
void Respond9a39a0(void* a_params, ResponseArgsList9a39a0* a_args);

void Function9a39a0(void* a_params);  // compared: 0x9a39a0
