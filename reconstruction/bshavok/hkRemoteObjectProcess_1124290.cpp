// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1124290 hkRemoteObjectProcess::ProcessCommand
// CI hash: 0x1124290 ?ProcessCommand@hkRemoteObjectProcess@@UEAAXE@Z
// Adapted bodies: none.
#include "hkRemoteObjectProcess_1124290.h"

// Reads an object and shows it to every listener.
void hkRemoteObjectProcess::ProcessCommand(std::uint8_t a_command)
{
    if (a_command == 0x40) {
        PacketHeader        header;
        hkReferencedObject* object = stream->ReadObject(header);
        const void*         klass = g_builtinTypeRegistry->GetVtableClassRegistry()->GetClassFromVirtualInstance(object);
        if (object) {
            for (int i = 0; i < listeners._size; i++) {
                listeners._data[i]->ReceiveObject(object, klass);
            }
            object->RemoveReference();
        }
    }
}
