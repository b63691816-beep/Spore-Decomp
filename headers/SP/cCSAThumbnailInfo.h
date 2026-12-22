#pragma once
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x15d1e, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCSAThumbnailInfo : public EA::RefCountTemplate_int_
    {
    public:
        unsigned int mResLarge;  // 0x8
        unsigned int mResSmall;  // 0xc
        unsigned int mMsgId;  // 0x10
        unsigned int mPostProcessEffect;  // 0x14
        unsigned int mPhotoId;  // 0x18
        unsigned int mGroup;  // 0x1c
        unsigned int mInstance;  // 0x20
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x24
        virtual int AddRef();
        virtual int Release();
        cCSAThumbnailInfo(const SP::cCSAThumbnailInfo *);
        cCSAThumbnailInfo();
        virtual ~cCSAThumbnailInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCSAThumbnailInfo) == 0x34, "SP::cCSAThumbnailInfo size mismatch vs pre-release PDB");
}
