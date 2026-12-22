#pragma once
#include "EA/COM/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3c4de, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cCookie : public EA::COM::RefCountTemplate_int_
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x8
            eastl::basic_string_char_eastl__allocator_ mValue;  // 0x18
            eastl::basic_string_char_eastl__allocator_ mDomain;  // 0x28
            bool8 mDomainDefaulted;  // 0x38
            unsigned int mMaxAge;  // 0x3c
            eastl::basic_string_char_eastl__allocator_ mPath;  // 0x40
            bool8 mPathDefaulted;  // 0x50
            unsigned short mVersion;  // 0x52
            cCookie(const SP::Pollen::cCookie *);
            cCookie();
            virtual ~cCookie();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCookie) == 0x54, "SP::Pollen::cCookie size mismatch vs pre-release PDB");
    }
}
