// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb2b080 BuiltReferenceb2b080::Build
// CI hash: 0xb2b080 ?Build@BuiltReferenceb2b080@@QEAAXPEAX@Z
// 0xb2b0e0 BuiltReferenceb2b0e0::Build
// CI hash: 0xb2b0e0 ?Build@BuiltReferenceb2b0e0@@QEAAXPEAX@Z
// 0xb2b140 BuiltReferenceb2b140::Build
// CI hash: 0xb2b140 ?Build@BuiltReferenceb2b140@@QEAAXPEAX@Z
// 0xb2b300 BuiltReferenceb2b300::Build
// CI hash: 0xb2b300 ?Build@BuiltReferenceb2b300@@QEAAXPEAX@Z
// 0xb2b360 BuiltReferenceb2b360::Build
// CI hash: 0xb2b360 ?Build@BuiltReferenceb2b360@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "BuiltReferenceb2b080.h"

// Builds the object, keeps it, and gives the first reference back.
void BuiltReferenceb2b080::Build(void* a_context)
{
    hkReferencedObject* object = Buildc01090(a_context, setup->source->entries.begin(), setup->source->entries.getSize());
    SetReference(object);
    if (object) {
        object->RemoveReference();
    }
}

// Builds the object, keeps it, and gives the first reference back.
void BuiltReferenceb2b0e0::Build(void* a_context)
{
    hkReferencedObject* object = Buildc01090(a_context, setup->source->entries.begin(), setup->source->entries.getSize());
    SetReference(object);
    if (object) {
        object->RemoveReference();
    }
}

// Builds the object, keeps it, and gives the first reference back.
void BuiltReferenceb2b140::Build(void* a_context)
{
    hkReferencedObject* object = Buildc01090(a_context, setup->source->entries.begin(), setup->source->entries.getSize());
    SetReference(object);
    if (object) {
        object->RemoveReference();
    }
}

// Builds the object, keeps it, and gives the first reference back.
void BuiltReferenceb2b300::Build(void* a_context)
{
    hkReferencedObject* object = Buildc01090(a_context, setup->source->entries.begin(), setup->source->entries.getSize());
    SetReference(object);
    if (object) {
        object->RemoveReference();
    }
}

// Builds the object, keeps it, and gives the first reference back.
void BuiltReferenceb2b360::Build(void* a_context)
{
    hkReferencedObject* object = Buildc01090(a_context, setup->source->entries.begin(), setup->source->entries.getSize());
    SetReference(object);
    if (object) {
        object->RemoveReference();
    }
}
