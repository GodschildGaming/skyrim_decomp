// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13ff370, Context_13ff370, Record_13ff370, Read_13ff370, Field_13ff370, ReadTail_13ff370, ReadItem_13ff370, g_tag_13ff370, g_first_13ff370, g_second_13ff370, g_tail_13ff370, tag, owner, input, options, first, second, tail: GUESS(low)
#pragma once

struct Context_13ff370 {
    const char* tag;
    void* owner;
    void* input;
    void* options;
};

struct Record_13ff370 {
    unsigned char first[24];
    unsigned char second[24];
    unsigned char tail[1];
};

extern const char g_tag_13ff370[];
extern const char g_tail_13ff370[];
extern const char g_first_13ff370[];
extern const char g_second_13ff370[];
void ReadTail_13ff370();
void ReadItem_13ff370();
bool Read_13ff370(Context_13ff370*, const char*, void (*)(), void*, bool);
void Field_13ff370(Context_13ff370*, const char*, void (*)(), void*, bool, bool);

void Function13ff370(void* owner, Record_13ff370* record, void* input, void* options);
