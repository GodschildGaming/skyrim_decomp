// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7b8920, Owner7b8920, Handler7b8920, Source7b8920, SourceOps7b8920, HandlerOps7b8920, Record7b8920, prefix, ops, get, name, notify, data, handler, lookup7b8920, special7b8920, setup7b8920, configure7b8920, apply7b8920, fallback7b8920: GUESS(low)
#pragma once

struct Owner7b8920;
struct Source7b8920;
struct Handler7b8920;

struct SourceOps7b8920 {
    void* prefix;
    void* (*get)(Source7b8920*);
};

struct Source7b8920 {
    SourceOps7b8920* ops;
};

struct HandlerOps7b8920 {
    void* prefix[5];
    const char** (*name)(Handler7b8920*);
    void (*notify)(Handler7b8920*, Source7b8920*, Owner7b8920*);
};

struct Handler7b8920 {
    HandlerOps7b8920* ops;
};

struct Owner7b8920 {
    void* prefix;
    void* data[3];
    Handler7b8920* handler;
};

struct Record7b8920 {
    void* prefix;
    void* data;
};

extern "C" {
    Record7b8920* lookup7b8920(void*);
    bool special7b8920(void*);
    void setup7b8920(void**, Source7b8920*);
    void configure7b8920(void**, Source7b8920*, void**);
    void apply7b8920(Source7b8920*, const char*, unsigned);
    extern const char fallback7b8920[];
}

extern "C" void Function7b8920(Owner7b8920* owner, Source7b8920* source);
