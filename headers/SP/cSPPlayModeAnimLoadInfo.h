#pragma once
#include "SP/cString.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1dc79, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cString;
}

namespace SP {
    class cSPPlayModeAnimLoadInfo : public EA::RefCountVTemplate_int_
    {
    public:
        cSPPlayModeAnimLoadInfo(const SP::cSPPlayModeAnimLoadInfo *);
        cSPPlayModeAnimLoadInfo();
        virtual ~cSPPlayModeAnimLoadInfo();
        virtual int AddRef();
        virtual int Release();
        unsigned int mAnimID;  // 0x8
        unsigned int mAnimBabyID;  // 0xc
        float mAnimBabySpeed;  // 0x10
        float mAnimBabyDelay;  // 0x14
        unsigned int buttonImageID[4];  // 0x18  (was [16] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        SP::cString tooltipText;  // 0x28
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeAnimLoadInfo) == 0x44, "SP::cSPPlayModeAnimLoadInfo size mismatch vs pre-release PDB");
}
