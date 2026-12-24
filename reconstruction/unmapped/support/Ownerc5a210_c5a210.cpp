// Source exposure: mixed (the pinned image listing; the twin unit reconstruction/unmapped/support/Ownerc5a090_c5a090).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5a090 (unmapped/support/Ownerc5a090_c5a090): source copied, the class name replaced and the value type widened to 64 bits.
// 0xc5a210 Ownerc5a210::Functionc5a210
// Adapted bodies: Ownerc5a210::Functionc5a210, copied from the twin unit reconstruction/unmapped/support/Ownerc5a090_c5a090 (this project, CC0-1.0).
// CI hash: 0xc5a210 ?Functionc5a210@Ownerc5a210@@QEAAPEAV1@PEA_J@Z
#include "Ownerc5a210_c5a210.h"

// Reads the value from the source, negates it when the flag is set, stores it and returns this object.
Ownerc5a210* Ownerc5a210::Functionc5a210(std::int64_t* a_out)
{
    bool negate;
    std::int64_t value = source->Callee5a740(&negate);
    if (negate) {
        value = -value;
    }
    *a_out = value;
    return this;
}