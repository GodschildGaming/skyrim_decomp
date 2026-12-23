// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function603bf0, Base_603bf0, Text_603bf0, Apply_603bf0, storage, text: GUESS(low)
#pragma once

struct Base_603bf0 {
    unsigned char storage[40];
    Base_603bf0();
    explicit Base_603bf0(long long value);
    ~Base_603bf0();
};

struct Text_603bf0 {
    unsigned char storage[16];
    Text_603bf0(const Text_603bf0&);
    ~Text_603bf0();
};

void Apply_603bf0(Base_603bf0* target, const Base_603bf0& value);

struct Function603bf0 : Base_603bf0 {
    Text_603bf0 text;
    Function603bf0(int value, Text_603bf0 input);
};
