#pragma once
#include "cSPVector3.h"
#include "cSPMatrix3.h"

// Extracted from nSPSkinner::cExportHelper::key_pair (Fix#41: nested type whose
// eastl container wrapper was #included before the owner's own body).
namespace nSPSkinner {
    class cExportHelper_key_pair
    {
    public:
        cSPVector3 rel_p;  // 0x0
        cSPMatrix3 rel_R;  // 0xc
        cExportHelper_key_pair(const nSPSkinner::cExportHelper_key_pair *);
        cExportHelper_key_pair(const cSPVector3 *, const cSPMatrix3 *);
        cExportHelper_key_pair();
    };
}
