// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione24f40, Block_e24f40, Record_e24f40, words, prefix, first, field28, field2c, field30, flag34, field38, field3c, field40, field44, field48, field4c, field50, field54, field58, field5c, field60, field64, field68, field6c, field70, field74, field78, field7c, field80, flag84: GUESS(low)
#pragma once

struct Block_e24f40
{
    unsigned words[8];
};

struct Record_e24f40
{
    unsigned long long prefix;
    Block_e24f40 first;
    unsigned field28;
    unsigned field2c;
    unsigned field30;
    unsigned char flag34;
    unsigned field38;
    unsigned field3c;
    unsigned field40;
    unsigned field44;
    unsigned field48;
    unsigned field4c;
    unsigned field50;
    unsigned field54;
    unsigned field58;
    unsigned field5c;
    unsigned field60;
    unsigned field64;
    unsigned field68;
    unsigned field6c;
    unsigned field70;
    unsigned field74;
    unsigned field78;
    unsigned field7c;
    unsigned field80;
    unsigned char flag84;
};

extern "C" Record_e24f40* Functione24f40(Record_e24f40* dest, const Record_e24f40* source);
