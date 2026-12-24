// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd61d10 Functiond61d10
// CI hash: 0xd61d10 ?Functiond61d10@@YAPEAUItemd61d10@@PEBUHostd61d10@@PEAU1@H@Z
// Adapted bodies: none
// Functiond61d10, Hostd61d10, Itemd61d10, Slotd61d10, head, tail, item0, slots38, unk00: GUESS(low) STANDIN
#include "FreeFunction_d61d10.h"

// Copies an indexed 12-byte item from the 16-byte-strided host array into the output struct and returns it
Itemd61d10* Functiond61d10(const Hostd61d10* a_host, Itemd61d10* a_out, std::int32_t a_index)
{
    const Slotd61d10& src = a_host->slots38[a_index];
    a_out->head = src.item0.head;
    a_out->tail = src.item0.tail;
    return a_out;
}
