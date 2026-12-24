// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1298670, Input_1298670, Base_1298670, Group_1298670, group, Block_1298670, Token_1298670, copy_1298670, finish_1298670, storage, data, count, first, second, third, fourth, last, block, token, reserved, gap, Range_1298670: GUESS(low)
#pragma once

struct Input_1298670 {
    unsigned char storage[40];
    ~Input_1298670();
};

struct Base_1298670 {
    unsigned char storage[40];
    Base_1298670(const Input_1298670&);
    ~Base_1298670();
};

struct Block_1298670 {
    unsigned char storage[16];
    Block_1298670();
    ~Block_1298670();
};

struct Token_1298670 {
    void* data;
    Token_1298670();
    ~Token_1298670();
};

struct Group_1298670 {
    Block_1298670 block;
    Token_1298670 token;
    ~Group_1298670();
};

struct Range_1298670 {
    void* data = nullptr;
    unsigned count = 0;
    ~Range_1298670();
};

struct Function1298670 : Base_1298670 {
    Range_1298670 first;
    Range_1298670 second;
    void* reserved;
    Range_1298670 third;
    Range_1298670 fourth;
    void* gap[2];
    Group_1298670 group;
    Range_1298670 last;
    Function1298670(Input_1298670 input);
};

void copy_1298670(Function1298670*, const Input_1298670&);
void finish_1298670(Function1298670*);
