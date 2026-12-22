#pragma once
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2f77a, size=0x1a0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cCollisionReport
    {
    public:
        enum __unnamed {
            MAX_CONTACTS = 16,
        };
        cSPVector3 mContactA[16];  // 0x0  (was [192] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        cSPVector3 mContactB[16];  // 0xc0  (was [192] in PDB dump: dim was bytes, sizeof(cSPVector3)=12)
        int mNumContacts;  // 0x180
        cSPVector3 mNormal;  // 0x184
        float mTimeColl;  // 0x190
        cSPVector3 mMTD;  // 0x194
        cCollisionReport(const SP::cCollisionReport *);
        cCollisionReport();
    };

    static_assert(sizeof(cCollisionReport) == 0x1a0, "SP::cCollisionReport size mismatch vs pre-release PDB");
}
