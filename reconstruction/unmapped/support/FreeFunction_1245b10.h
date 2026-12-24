// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1245b10, Record_1245b10, text, Source_1245b10, record, value, Text_1245b10, Writer_1245b10, methods, Methods_1245b10, writeText, writeValue, writePresence, unknown, reserved, data: GUESS(low)
#pragma once

struct Record_1245b10 {
    unsigned char unknown[232];
    void* text;
};

struct Source_1245b10 {
    unsigned char unknown[8];
    Record_1245b10* record;
    unsigned value;
};

struct Text_1245b10 {
    void* data;
    explicit Text_1245b10(void* const& text);
    ~Text_1245b10();
};

struct Writer_1245b10;
struct Methods_1245b10 {
    void (*writeText)(Writer_1245b10*, const Text_1245b10&);
    void* unknown[3];
    void (*writeValue)(Writer_1245b10*, unsigned);
    void* reserved[5];
    void (*writePresence)(Writer_1245b10*, bool);
};

struct Writer_1245b10 {
    const Methods_1245b10* methods;
};

void Function1245b10(const Source_1245b10* source, Writer_1245b10* writer);
