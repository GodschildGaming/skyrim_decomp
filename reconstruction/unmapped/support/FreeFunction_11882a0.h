// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Receiver11882a0, unknown0, unknown1, unknown2, unknown3, unknown4, unknown5, unknown6, unknown7, unknown8, unknown9, unknown10, unknown11, unknown12, unknown13, unknown14, unknown15, unknown16, unknown17, unknown18, unknown19, unknown20, unknown21, unknown22, unknown23, unknown24, unknown25, unknown26, unknown27, unknown28, unknown29, unknown30, unknown31, unknown32, unknown33, unknown34, apply, State11882a0, unknown, primary, alternate, active, receiver, blocked, indices11882a0, defaults11882a0, Function11882a0, state, slot, values, i, index: GUESS(low)
#pragma once

struct Receiver11882a0 {
    virtual void unknown0();
    virtual void unknown1();
    virtual void unknown2();
    virtual void unknown3();
    virtual void unknown4();
    virtual void unknown5();
    virtual void unknown6();
    virtual void unknown7();
    virtual void unknown8();
    virtual void unknown9();
    virtual void unknown10();
    virtual void unknown11();
    virtual void unknown12();
    virtual void unknown13();
    virtual void unknown14();
    virtual void unknown15();
    virtual void unknown16();
    virtual void unknown17();
    virtual void unknown18();
    virtual void unknown19();
    virtual void unknown20();
    virtual void unknown21();
    virtual void unknown22();
    virtual void unknown23();
    virtual void unknown24();
    virtual void unknown25();
    virtual void unknown26();
    virtual void unknown27();
    virtual void unknown28();
    virtual void unknown29();
    virtual void unknown30();
    virtual void unknown31();
    virtual void unknown32();
    virtual void unknown33();
    virtual void unknown34();
    virtual void apply(void*, float*, int);
};

struct State11882a0 {
    char unknown[984];
    void* primary[8];
    void* alternate[15];
    void* active;
    Receiver11882a0* receiver;
    bool blocked;
};

extern const int indices11882a0[15];
alignas(16) extern const float defaults11882a0[4];

void Function11882a0(State11882a0* state, int slot, bool alternate);  // compared: 0x11882a0
