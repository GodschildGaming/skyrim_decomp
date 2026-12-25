// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x573b00 Menu573b00::Function573b00
// CI hash: 0x573b00 ?Function573b00@Menu573b00@@QEAAXI@Z
// 0x573bd0 Menu573b00::Function573bd0
// CI hash: 0x573bd0 ?Function573bd0@Menu573b00@@QEAAXI@Z
// Adapted bodies: none.
#include "Menu573b00.h"

// Handles one key: none, two special keys, the keys the first virtual function takes, and the rest.
void Menu573b00::Function573b00(std::uint32_t a_key)
{
    if (a_key == 0) {
        unk0F8 = true;
        Callee5738d0();
    } else if (a_key == kKey59) {
        unk0FB = false;
        unk0FC = false;
        Callee572190(false);
    } else if (a_key == kKey5D) {
        unk0FB = true;
        unk0F8 = false;
        if (Callee1598ef0()->unk11E) {
            flags15C |= kFlag04;
        } else {
            Callee573d40(g_text20bb348);
        }
    } else if (Callee992430(a_key)) {
        HandleKey(a_key, 0);
    } else {
        Callee5727a0(a_key);
    }
}

// A second copy of the same function; the image has both.
void Menu573b00::Function573bd0(std::uint32_t a_key)
{
    if (a_key == 0) {
        unk0F8 = true;
        Callee5738d0();
    } else if (a_key == kKey59) {
        unk0FB = false;
        unk0FC = false;
        Callee572190(false);
    } else if (a_key == kKey5D) {
        unk0FB = true;
        unk0F8 = false;
        if (Callee1598ef0()->unk11E) {
            flags15C |= kFlag04;
        } else {
            Callee573d40(g_text20bb348);
        }
    } else if (Callee992430(a_key)) {
        HandleKey(a_key, 0);
    } else {
        Callee5727a0(a_key);
    }
}
