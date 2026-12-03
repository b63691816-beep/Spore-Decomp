#pragma once
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1e097, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPPlayModeBGInfo : public EA::RefCountVTemplate_int_
    {
    public:
        cSPPlayModeBGInfo(const SP::cSPPlayModeBGInfo *);
        cSPPlayModeBGInfo();
        virtual ~cSPPlayModeBGInfo();
        virtual int AddRef();
        virtual int Release();
        void SetInfo(unsigned int, unsigned int, unsigned int, unsigned int);
        unsigned int GetThumbNailID();
        unsigned int GetEntryEffectID();
        unsigned int GetOrderNumber();
        unsigned int GetLightingID();
    private:
        unsigned int mEntryEffectID;  // 0x8
        unsigned int mThumbNailID;  // 0xc
        unsigned int mOrderNumber;  // 0x10
        unsigned int mLightingID;  // 0x14
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeBGInfo) == 0x18, "SP::cSPPlayModeBGInfo size mismatch vs pre-release PDB");
}
