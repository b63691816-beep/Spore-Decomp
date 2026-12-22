#pragma once
#include "SP/tPlayModeRasterAndKey.h"
#include "EA/AutoRefCount_SP__cJob_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1deb4, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tPlayModeRasterAndKey;
}

namespace SP {
    class cPlayModePhoto : public EA::RefCountVTemplate_int_
    {
    public:
        cPlayModePhoto(const SP::cPlayModePhoto *);
        cPlayModePhoto();
        virtual ~cPlayModePhoto();
        virtual int AddRef();
        virtual int Release();
        SP::tPlayModeRasterAndKey fullScreenThumbnail;  // 0x8
        unsigned int photo_guid;  // 0x1c
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x20
        EA::AutoRefCount_SP__cJob_ writeJob;  // 0x30
        EA::AutoRefCount_SP__cJob_ loadJob;  // 0x34
        bool8 bIsSelected;  // 0x38
        bool8 bIsLoaded;  // 0x39
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlayModePhoto) == 0x3c, "SP::cPlayModePhoto size mismatch vs pre-release PDB");
}
