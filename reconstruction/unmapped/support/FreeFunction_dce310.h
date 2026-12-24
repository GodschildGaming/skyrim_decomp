// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondce310, Resourcedce310, Ownerdce310, Contextdce310, Factorydce310, Targetdce310, Temporarydce310, g_keydce310, Lookupdce310, Preparedce310, Applydce310, Releasedce310, Cleardce310, owner, factory, refs, field, unknown, storage: GUESS(low)
#pragma once

struct Resourcedce310 {
    unsigned char unknown[16];
    unsigned refs;
};

struct Ownerdce310 {
    unsigned char unknown[0x4f8];
    void* factory;
};

struct Contextdce310 {
    unsigned char unknown[0xf0];
    Ownerdce310* owner;

    void* Factorydce310() const { return owner->factory; }
};

struct Targetdce310 {
    unsigned char unknown[32];
    void* field;
};

struct Temporarydce310 {
    void* storage[4];
};

extern "C" {
    extern const char g_keydce310[];
    Resourcedce310* Lookupdce310(void*, const char*, unsigned, unsigned);
    Temporarydce310* Preparedce310(Temporarydce310*, void*);
    void Applydce310(void**, Contextdce310*, Resourcedce310**, Temporarydce310*, bool*);
    void Releasedce310(Resourcedce310*);
    void Cleardce310(Temporarydce310*);
}

void Functiondce310(Targetdce310* target, Contextdce310* context, void* input);
