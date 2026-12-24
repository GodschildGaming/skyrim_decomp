// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Copy_1048990, Record_1048990, Block_1048990, words, block, field10, field14, field18, field1c, field20, field24, field28, field2c, field30, field34, field38, field3c, field40, unknown, link, tail, Table_1048990, prefix, records, Source_1048990, fallback, primary, Function1048990, source, index, output: GUESS(low)
#pragma once

struct Record_1048990
{
    struct Block_1048990 { unsigned words[4]; } block;
    unsigned field10, field14, field18, field1c, field20, field24, field28, field2c, field30, field34, field38, field3c, field40;
    char unknown[12];
    void* link;
    char tail[8];
};

struct Table_1048990
{
    char prefix[16];
    Record_1048990* records;
};

struct Source_1048990
{
    char prefix[0xb0];
    Table_1048990* fallback;
    Table_1048990* primary;
};

bool Function1048990(const Source_1048990* source, int index, Record_1048990* output);
