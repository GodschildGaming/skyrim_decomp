// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13e1680, Error_13e1680, Message_13e1680, unknown, status, message, data, length, local, reset_13e1680, channel_13e1680, g_format_13e1680, suppressed_13e1680, enabled_13e1680, threshold_13e1680, log_13e1680, accepts_13e1680, trace_13e1680, assign_13e1680: GUESS(low)
#pragma once

struct Message_13e1680 {
    char* data;
    unsigned long long length;
    char local[1];

    void reset_13e1680()
    {
        length = 0;
        local[0] = 0;
    }
};

struct Error_13e1680 {
    char unknown[20];
    int status;
    Message_13e1680 message;
};

extern "C" {
    extern int channel_13e1680;
    extern const char g_format_13e1680[];
    bool suppressed_13e1680(int, int);
    bool enabled_13e1680();
    int threshold_13e1680(int);
    void log_13e1680(int, const char*, ...);
    bool accepts_13e1680(int, int);
    void trace_13e1680(int, const char*, ...);
    void assign_13e1680(Message_13e1680*, const char*);
}

void Function13e1680(Error_13e1680* error, const char* text);
