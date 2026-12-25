// Source exposure: mixed (pinned image listing; the header on main named below).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab1d80 Ownerab1d80::Functionab1d80
// CI hash: 0xab1d80 ?Functionab1d80@Ownerab1d80@@SAHPEAX0PEAVWriterab1d80@@@Z
// Adapted bodies: none.
#include "Ownerab1d80_ab1d80.h"

// Calls Calleeab23c0 for two pointers. On a zero status passes the first to slot 04 of a_writer,
// with the length Calleeab0ae0 returns for the second. Returns the status in every case.
std::int32_t Ownerab1d80::Functionab1d80(void* a_a0, void* a_a1, Writerab1d80* a_writer)
{
    void* data;
    void* text;
    std::int32_t status = Calleeab23c0(a_a0, a_a1, &data, &text);
    if (status == 0) {
        a_writer->write(data, Calleeab0ae0(text));
    }
    return status;
}
