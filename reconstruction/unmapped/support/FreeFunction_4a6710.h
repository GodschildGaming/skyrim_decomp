// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4a6710, Form_4a6710, kind, getKind, parent, linked, direct, alternate, related, Result_4a6710, selected, detail, payload, Extra_4a6710, lookup_4a6710, unknown, prefix, gap, middle, tail, reserved: GUESS(low)
#pragma once

struct Form_4a6710 {
    unsigned char prefix[0x1a];
    unsigned char kind;
    unsigned getKind() const { return kind; }
    Form_4a6710* parent;
    unsigned char gap[0x18];
    Form_4a6710* linked;
    unsigned char middle[0x28];
    Form_4a6710* direct;
    unsigned char tail[0x20];
    Form_4a6710* alternate;
    unsigned char reserved[0x1a0];
    void* related;
};

struct Extra_4a6710 {
    void* unknown;
    void* payload;
};

struct Result_4a6710 {
    void* prefix[2];
    Form_4a6710* selected;
    void* detail;
    void* gap[2];
    void** payload;
};

Extra_4a6710* lookup_4a6710(Form_4a6710*);

void Function4a6710(Result_4a6710* result, Form_4a6710* form);
