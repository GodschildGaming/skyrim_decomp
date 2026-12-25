// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_12bfd60, Client_12bfd60, ClientHolder_12bfd60, Service_12bfd60, ParamStr_12bfd60, Converted_12bfd60, Function12bfd60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct State_12bfd60 {
    std::uint8_t unk00[0xA];
    bool ready0A;
};
static_assert(offsetof(State_12bfd60, ready0A) == 0xA, "State_12bfd60::ready0A offset");

struct ParamStr_12bfd60 {
    std::uint64_t unk00[2];

    ParamStr_12bfd60(const ParamStr_12bfd60& other);
    ~ParamStr_12bfd60();
};
static_assert(sizeof(ParamStr_12bfd60) == 0x10, "ParamStr_12bfd60 size");

struct Converted_12bfd60 {
    std::uint8_t unk00[0x28];

    explicit Converted_12bfd60(const ParamStr_12bfd60& src);
    Converted_12bfd60(const Converted_12bfd60& other);
    ~Converted_12bfd60();
};
static_assert(sizeof(Converted_12bfd60) == 0x28, "Converted_12bfd60 size");

struct Client_12bfd60 {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual std::int64_t Dispatch(Converted_12bfd60 arg, std::function<void()> callback);
};

struct ClientHolder_12bfd60 {
    Client_12bfd60* client00;
};
static_assert(offsetof(ClientHolder_12bfd60, client00) == 0x0, "ClientHolder_12bfd60::client00 offset");

struct Service_12bfd60 {
    State_12bfd60* state00;
    ClientHolder_12bfd60* holder08;
    std::uint8_t unk10[0x8];
    std::uint32_t status18;
};
static_assert(offsetof(Service_12bfd60, holder08) == 0x8, "Service_12bfd60::holder08 offset");
static_assert(offsetof(Service_12bfd60, status18) == 0x18, "Service_12bfd60::status18 offset");

std::int64_t Function12bfd60(Service_12bfd60* service, ParamStr_12bfd60 input, std::function<void()> callback);
