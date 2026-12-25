// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Window7bebc0, unknown7bebc0, day7bebc0, start7bebc0, duration7bebc0, mode7bebc0, Clock7bebc0, clock7bebc0, ReadDay7bebc0, ReadHour7bebc0, Function7bebc0: GUESS(low)
#pragma once

struct Window7bebc0 {
    unsigned char unknown7bebc0[0x5c];
    unsigned day7bebc0;
    float start7bebc0;
    float duration7bebc0;
    int mode7bebc0;
};

struct Clock7bebc0;
extern Clock7bebc0* clock7bebc0;
unsigned ReadDay7bebc0(Clock7bebc0*);
float ReadHour7bebc0(Clock7bebc0*);

bool Function7bebc0(const Window7bebc0* window);
