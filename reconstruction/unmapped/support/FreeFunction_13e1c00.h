// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e1c00, Parser_13e1c00, reserved, phase, status, g_missing_13e1c00, g_marker_13e1c00, g_prefix_13e1c00, Missing_13e1c00, Find_13e1c00, Compare_13e1c00, Parse_13e1c00, Finish_13e1c00: GUESS(low)
#pragma once

struct Parser_13e1c00 {
    unsigned char reserved[8];
    unsigned phase;
    unsigned status;
};

extern const char g_missing_13e1c00[];
extern const char g_marker_13e1c00[];
extern const char g_prefix_13e1c00[];
extern void Missing_13e1c00(Parser_13e1c00*, const char*);
extern const char* Find_13e1c00(const char*, const char*);
extern int Compare_13e1c00(const char*, const char*, unsigned);
extern const char* Parse_13e1c00(Parser_13e1c00*, const char*);
extern void Finish_13e1c00(Parser_13e1c00*, const char*);

void Function13e1c00(Parser_13e1c00* parser, const char* input);
