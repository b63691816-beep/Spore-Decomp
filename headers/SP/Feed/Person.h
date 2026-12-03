#pragma once
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x10d5b, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        class Person : public EA::RefCountTemplate_int_
        {
        public:
            eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x8
            uint64 mnID;  // 0x18
            Person(const SP::Feed::Person *);
            Person();
            virtual ~Person();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Person) == 0x20, "SP::Feed::Person size mismatch vs pre-release PDB");
    }
}
