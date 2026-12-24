// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Settings_58ac30, unknown, name, reserved, active, Default_58ac30, Storage_58ac30, text, length, Name_58ac30, value, assign, Session_58ac30, state, valid, update, save, Function58ac30, settings: GUESS(low)
#pragma once

struct Settings_58ac30 {
    char unknown[32];
    const char* name;
    char reserved[97];
    bool active;
};

extern "C" const char Default_58ac30[];
struct Storage_58ac30 {
    char* text;
    unsigned length;
    inline Storage_58ac30() : text(nullptr), length(0) {}
    ~Storage_58ac30();
};

struct Name_58ac30 : Storage_58ac30 {
    inline explicit Name_58ac30(const char* value)
    {
        assign(value, 0);
    }
    Name_58ac30(const Name_58ac30&);
    void assign(const char*, unsigned);
};

struct Session_58ac30 {
    char state[368];
    explicit Session_58ac30(Name_58ac30);
    ~Session_58ac30();
    bool valid();
    void update(bool);
    void save();
};

void Function58ac30(Settings_58ac30* settings, bool active);
