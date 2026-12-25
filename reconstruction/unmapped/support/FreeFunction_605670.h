// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_605670, Base_605670, Size, Index, Slot_605670, unknown, FinalSlot_605670, Final_605670, Lock_605670, Pair_605670, Argument_605670, Setup_605670, current_605670, first, second, third, pair, reserved, storage, value, left, right: GUESS(low)
#pragma once

struct State_605670;
extern State_605670* current_605670;

struct Base_605670 {
    void* reserved;
    Base_605670(State_605670* state) { current_605670 = state; }
    ~Base_605670();
};

template<unsigned Size, unsigned Index>
struct Slot_605670 {
    char storage[Size];
    void* value;
    Slot_605670() : value(nullptr) {}
    ~Slot_605670();
};

struct FinalSlot_605670 {
    void* value;
    FinalSlot_605670() : value(nullptr) {}
    ~FinalSlot_605670();
};

struct Lock_605670 {
    char storage[16];
    Lock_605670();
    ~Lock_605670();
};

struct Final_605670 {
    Final_605670();
};

struct Pair_605670 {
    Lock_605670 left;
    Final_605670 right;
    ~Pair_605670();
};

struct Argument_605670 {
    char storage[56];
    void* value;
    Argument_605670() : value(nullptr) {}
};

void Setup_605670(State_605670*, const Argument_605670&, const Argument_605670&);

struct State_605670 : Base_605670 {
    Slot_605670<56, 0> first;
    Slot_605670<56, 1> second;
    char unknown[24];
    FinalSlot_605670 third;
    Pair_605670 pair;

    State_605670();
};
