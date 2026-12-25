// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_12bfc80, Client_12bfc80, ClientHolder_12bfc80, Service_12bfc80, ParamStr_12bfc80, Converted_12bfc80, Dispatch_12bfc80, Function12bfc80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct State_12bfc80 {
    std::uint8_t unk00[0xA];
    bool ready0A;
};
static_assert(offsetof(State_12bfc80, ready0A) == 0xA, "State_12bfc80::ready0A offset");

struct Client_12bfc80;

struct ClientHolder_12bfc80 {
    std::uint8_t unk00[0x8];
    Client_12bfc80* client08;
};
static_assert(offsetof(ClientHolder_12bfc80, client08) == 0x8, "ClientHolder_12bfc80::client08 offset");

struct Service_12bfc80 {
    State_12bfc80* state00;
    ClientHolder_12bfc80* holder08;
    std::uint8_t unk10[0x8];
    std::uint32_t status18;
};
static_assert(offsetof(Service_12bfc80, holder08) == 0x8, "Service_12bfc80::holder08 offset");
static_assert(offsetof(Service_12bfc80, status18) == 0x18, "Service_12bfc80::status18 offset");

struct ParamStr_12bfc80 {
    std::uint64_t unk00[2];

    ParamStr_12bfc80(const ParamStr_12bfc80& other);
    ~ParamStr_12bfc80();
};
static_assert(sizeof(ParamStr_12bfc80) == 0x10, "ParamStr_12bfc80 size");

struct Converted_12bfc80 {
    std::uint8_t unk00[0x28];

    explicit Converted_12bfc80(const ParamStr_12bfc80& src);
    Converted_12bfc80(const Converted_12bfc80& other);
    ~Converted_12bfc80();
};
static_assert(sizeof(Converted_12bfc80) == 0x28, "Converted_12bfc80 size");

std::int64_t Dispatch_12bfc80(Client_12bfc80* client, Converted_12bfc80 arg, std::function<void()> callback);

std::int64_t Function12bfc80(Service_12bfc80* service, ParamStr_12bfc80 input, std::function<void()> callback);
