// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Type20a990, Header20a990, Storage20a990, Tail20a990, Group20a990, Record20a990, type20a990, Link20a990, Typed20a990, value, unknown, header, link, first, second, storage, tail: GUESS(low)
#pragma once

struct Type20a990;
Type20a990* type20a990();

struct Header20a990 {
    explicit Header20a990(Type20a990*);
    ~Header20a990();
    void* unknown;
};

struct Storage20a990 {
    Storage20a990();
    ~Storage20a990();
    void* unknown[2];
};

struct Tail20a990 {
    Tail20a990();
    void* unknown;
};

struct Group20a990 {
    Storage20a990 storage;
    Tail20a990 tail;
    ~Group20a990();
};

struct Typed20a990 {
    Header20a990 value;
    Typed20a990() : value(type20a990()) {}
};

struct Link20a990 {
    void* value;
    explicit Link20a990(void* initial) : value(initial) {}
    ~Link20a990();
};

struct Record20a990 {
    void* unknown;
    Typed20a990 header;
    Link20a990 link;
    Group20a990 first;
    Group20a990 second;

    Record20a990();
};
