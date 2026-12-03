#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
// Generated from App1.pdb TPI stream - type_index=0xe9f8, size=0x98
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTribeArchetypeData
    {
    public:
        static const unsigned int kMaxPrefTools;  // static const/member (value not captured)
        float mInitialRelationship;  // 0x0
        unsigned int mInitialPopulation;  // 0x4
        unsigned int mInitialFood;  // 0x8
        unsigned int mMaxPopulation;  // 0xc
        unsigned int mPersonality;  // 0x10
        unsigned int mToolPreference[16];  // 0x14  (was [64] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        unsigned int mToolPrefCount;  // 0x54
        float mRolePreference[13];  // 0x58  (was [52] in PDB dump: dim was bytes, sizeof(float)=4)
        unsigned int mNumSocialRounds;  // 0x8c
        float mIdealSocialScore;  // 0x90
        EA::AutoRefCount_SP__cPropertyList_ mpPropertyList;  // 0x94
        cSPTribeArchetypeData(const SP::cSPTribeArchetypeData *);
        cSPTribeArchetypeData(float, unsigned int, unsigned int, unsigned int);
        cSPTribeArchetypeData();
        ~cSPTribeArchetypeData();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTribeArchetypeData) == 0x98, "SP::cSPTribeArchetypeData size mismatch vs pre-release PDB");
}
