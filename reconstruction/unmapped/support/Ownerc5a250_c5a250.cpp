// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerc5a090_c5a090).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5a090 (unmapped/support/Ownerc5a090_c5a090): source copied, the class name replaced and the value type widened to 64 bits.
// Adapted bodies: Ownerc5a250::Functionc5a250, copied from the twin unit reconstruction/unmapped/support/Ownerc5a090_c5a090 (this project, CC0-1.0).
// 0xc5a250 Ownerc5a250::Functionc5a250
// CI hash: 0xc5a250 ?Functionc5a250@Ownerc5a250@@QEAAPEAV1@PEA_J@Z
#include "Ownerc5a250_c5a250.h"

// Reads the value from the source, negates it when the flag is set, stores it and returns this object.
Ownerc5a250* Ownerc5a250::Functionc5a250(std::int64_t* a_out)
{
    bool negate;
    std::int64_t value = source->Callee5a740(&negate);
    if (negate) {
        value = -value;
    }
    *a_out = value;
    return this;
}