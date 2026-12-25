// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondba880, Prefix_dba880, storage_dba880, Interface_dba880, fields_dba880, Clock_dba880, total_dba880, time_dba880, Args_dba880, unknownA_dba880, receiver_dba880, unknownB_dba880, context_dba880, count_dba880, Check_dba880, Error_dba880, Message_dba880, Argument_dba880, Number_dba880, Refresh_dba880: GUESS(low)
#pragma once

struct Prefix_dba880
{
    char storage_dba880[0x20];
};

struct Interface_dba880
{
    char fields_dba880[0x60];
};

struct Clock_dba880 : Prefix_dba880, Interface_dba880
{
    long long total_dba880;
    int time_dba880;
};

struct Args_dba880
{
    char unknownA_dba880[0x10];
    Interface_dba880* receiver_dba880;
    char unknownB_dba880[0x18];
    void* context_dba880;
    int count_dba880;
};

extern "C" bool Check_dba880(Args_dba880*, int);
extern "C" void Error_dba880(Args_dba880*, const char*, int, int);
extern "C" const char Message_dba880[];
extern "C" void* Argument_dba880(Args_dba880*, int);
extern "C" double Number_dba880(void*, void*);
extern "C" void Refresh_dba880(Clock_dba880*);

void Functiondba880(Args_dba880* args);
