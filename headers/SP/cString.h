#pragma once
namespace SP { class cPropertyList; }
namespace SP { class cTextProperty; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x704e, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cString
    {
    public:
        enum __unnamed {
            kInstanceIdInvalid = -1,
        };
        cString(SP::cTextProperty *, SP::cPropertyList *);
        cString(unsigned int, unsigned int, const wchar_t *);
        cString(const SP::cString *);
        cString();
        ~cString();
        bool8 Load(unsigned int, unsigned int, const wchar_t *);
        const wchar_t * c_str();
        static void SetColorLocalized(bool8);
    protected:
        void set_source_string(const wchar_t *, bool8);
        EA::AutoRefCount_EA__ResourceMan__Resource_ mpTableResource;  // 0x0
        eastl::basic_string_wchar_t_eastl__allocator_ * mpLocalString;  // 0x4
        const wchar_t * mpSourceCStr;  // 0x8
        unsigned int mPlaceholderId;  // 0xc
        bool8 mbHasTokens;  // 0x10
        unsigned int mTableId;  // 0x14
        unsigned int mInstanceId;  // 0x18
        static bool8 sColorLocalized;  // static const/member (value not captured)
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cString) == 0x1c, "SP::cString size mismatch vs pre-release PDB");
}
