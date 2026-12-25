// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1473170 Variant1473170::Destroy
// CI hash: 0x1473170 ?Destroy@Variant1473170@@QEAAXXZ
// Adapted bodies: none.
#include "Variant1473170.h"

// Destroys the thing the object holds, if any. The kind stays as it is.
void Variant1473170::Destroy()
{
    if (kind != Kind1473170::kNone) {
        switch (kind) {
        case Kind1473170::kFirst:
            first.~First1473170();
            break;
        case Kind1473170::kSecond:
            second.~Second1473170();
            break;
        }
    }
}
