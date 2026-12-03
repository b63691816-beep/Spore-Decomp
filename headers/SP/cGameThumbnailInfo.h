#pragma once
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x15d2a, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameThumbnailInfo : public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mRes;  // 0x8
        unsigned int mGroup;  // 0xc
        unsigned int mInstance;  // 0x10
        unsigned int mMsgId;  // 0x14
        unsigned int mDrawSet;  // 0x18
        virtual int AddRef();
        virtual int Release();
        cGameThumbnailInfo(const SP::cGameThumbnailInfo *);
        cGameThumbnailInfo();
        virtual ~cGameThumbnailInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameThumbnailInfo) == 0x1c, "SP::cGameThumbnailInfo size mismatch vs pre-release PDB");
}
