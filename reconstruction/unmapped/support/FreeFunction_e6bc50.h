// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione6bc50, Rows_e6bc50, unknown0_e6bc50, width_e6bc50, count_e6bc50, stride_e6bc50, data_e6bc50, Writer_e6bc50, Write_e6bc50, Factory_e6bc50, Methods_e6bc50, Open_e6bc50, methods_e6bc50: GUESS(low)
#pragma once

struct Rows_e6bc50 {
    unsigned char unknown0_e6bc50[20];
    unsigned width_e6bc50;
    unsigned count_e6bc50;
    unsigned stride_e6bc50;
    const unsigned char* data_e6bc50;
};

struct Writer_e6bc50 {
    virtual ~Writer_e6bc50() = default;
    virtual void Write_e6bc50(const unsigned char*) = 0;
};

struct Factory_e6bc50;
struct Methods_e6bc50 {
    void* unknown0_e6bc50[5];
    Writer_e6bc50* (*Open_e6bc50)(Factory_e6bc50*, void*, unsigned, unsigned, unsigned);
};

struct Factory_e6bc50 {
    Methods_e6bc50* methods_e6bc50;
};

bool Functione6bc50(Rows_e6bc50* rows, void* destination, unsigned format, Factory_e6bc50* factory);
